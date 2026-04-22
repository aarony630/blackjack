# Bimanual Blackjack Dealer — Claude Code Context

## Project Overview
Two SO101 robot arms that play a full game of blackjack as the dealer.
- **Left arm (dealer)**: deals cards, holds the hole card, reveals it, transfers chips
- **Right arm (player)**: deals cards face-up to player positions
- **Vision**: YOLO-based card detection (suit + value), score calculation, feeds state machine
- **Policy**: Per-primitive ACT policies trained via LeRobot; Rosetta contracts switch between them at runtime

## Hardware
4 SO101 arms in bimanual setup:

| Role | ID | Port |
|---|---|---|
| Left leader | `gix-leader3` | `/dev/ttyACM0` |
| Left follower | `gix-follower3` | `/dev/ttyACM1` |
| Right leader | `gix-leader4` | `/dev/ttyACM2` |
| Right follower | `gix-follower4` | `/dev/ttyACM3` |

Cameras:
- `wrist_left`: `/dev/video0` — 640×480, MJPG, 30fps
- `wrist_right`: `/dev/video2` — 640×480, MJPG, 30fps

Calibration files: `huggingface/lerobot/calibration/robots/so101_follower/gix-follower3.json`, `gix-follower4.json`
Leader calibration: `huggingface/lerobot/calibration/teleoperators/so101_leader/gix-leader3.json`, `gix-leader4.json`

Card shoe: 3D printed (Eason)

## System Architecture
Two-layer design:

### Layer 1 — Game State Machine
```
DEAL → PLAYER TURN → DEALER TURN → SETTLE
```
State machine drives which action primitive to call next, based on YOLO output (hand totals, bust detection, dealer hits until ≥17).

### Layer 2 — Per-Primitive ACT Policies (switched by Rosetta)
| Primitive | Arm | Description |
|---|---|---|
| `deal_face_up` | left or right | Card shoe → face up on table |
| `deal_face_down_hold` | left (dealer) | Card shoe → dealer grips and holds card |
| `place_held_card` | left (dealer) | Reveal hole card face up |
| `transfer_chips` | left (dealer) | Move chips to winner |

Each primitive is a **separate trained ACT policy**. Rosetta contracts define the ROS2 topic bindings (observations + actions) for each primitive and load the correct policy at runtime.

## Phase 1 Scope (steps 1–4 only)
1. Right arm: `deal_face_up` — player's 1st card
2. Left arm: `deal_face_up` — dealer's 1st card (visible)
3. Right arm: `deal_face_up` — player's 2nd card
4. Left arm: `deal_face_down_hold` — dealer holds hole card

## Complete Game Flow (8 steps, future)
1. Player arm: `deal_face_up` — player's 1st card
2. Dealer arm: `deal_face_up` — dealer's 1st card (visible)
3. Player arm: `deal_face_up` — player's 2nd card
4. Dealer arm: `deal_face_down_hold` — dealer holds hole card
5. YOLO + Player loop: `deal_face_up × n` until player stands or busts
6. Dealer arm: `place_held_card` — reveal hole card
7. YOLO + Dealer loop: `deal_face_up × n` until dealer hits ≥17 or busts
8. Winner: `transfer_chips` — settle round

## Rosetta Contracts
Located at: `ros2_ws/src/soa_ros2/soa_bringup/rosetta_contracts/`
- `left_arm/deal_face_up.yaml` — 10s, wrist+overhead obs, left joint actions
- `left_arm/deal_face_down_hold.yaml` — 15s, same obs, left joint actions
- `left_arm/place_held_card.yaml` — 10s
- `left_arm/transfer_chips.yaml` — 15s
- `right_arm/deal_face_up.yaml` — 10s, wrist+overhead obs, right joint actions
- `right_arm/deal_face_down_hold.yaml` — 15s
- `right_arm/place_held_card.yaml` — 10s
- `right_arm/transfer_chips.yaml` — 15s

Hardware params: `ros2_ws/src/soa_ros2/soa_bringup/config/bi_soa_params.yaml`

## Vision Pipeline (YOLO)
- Detect card suit and value in real time from overhead camera
- Compute hand totals with Ace logic (1 or 11)
- Output game state updates to state machine
- Known challenge: glare on plastic-coated cards — use data augmentation during training

## Key Known Issues
- Double deal risk: standard gripper pinch may pull 2 cards — use sliding motion
- Elbow collisions: two arms in tight workspace — need coordinated joint limits or sequenced moves
- Camera glare: augment YOLO training data with varied lighting
- `lerobot-record` hangs at end → use `--display_data=false`
- Camera timeout during record → see github.com/huggingface/lerobot/issues/1675
- V4L2 `cap.set()` returns False even when resolution is correct → width/height success check removed in camera_opencv.py patch
- Camera defaults to YUYV (5fps) without MJPG fourcc set as constructor param

## Evaluation Targets
| Metric | Target |
|---|---|
| Single-card success rate | > 90% |
| Placement precision | < 15mm mean radial error |
| Game loop reliability | 5+ consecutive hands without reset |
| CV inference mAP | > 0.85 under varied lighting |

## Team Roles
- **Aaron**: teleoperation data collection, card detection pipeline, ROS 2 integration
- **Cidney**: ACT policy training, card detection pipeline, ROS 2 integration
- **Eason**: system architecture, ACT policy training, card shoe design

## Dev Notes
- Framework: HuggingFace LeRobot (installed at `/home/ubuntu/.local/lib/python3.10/site-packages/lerobot/`)
- Policy: ACT (Action Chunking Transformer), also evaluate Diffusion Policy
- Training data: 30 episodes per primitive target
- ROS 2 for system integration between vision, state machine, and arm control
- Bimanual record config: `lerobot/record_config.yaml`
- Eval config: `lerobot/eval_config.yaml`

## LeRobot Patches Applied
All patches in `/home/ubuntu/.local/lib/python3.10/site-packages/lerobot/`:
- `cameras/opencv/camera_opencv.py`: removed width/height bool check; pass FOURCC as VideoCapture constructor param
- `robots/bi_so100_follower/bi_so100_follower.py`: SO100→SO101, uses per-arm IDs
- `robots/bi_so100_follower/config_bi_so100_follower.py`: added `left_arm_id`, `right_arm_id` fields
- `teleoperators/bi_so100_leader/bi_so100_leader.py`: SO100→SO101
- `teleoperators/bi_so100_leader/config_bi_so100_leader.py`: added `left_arm_id`, `right_arm_id` fields
