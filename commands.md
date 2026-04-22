# Terminal Commands Reference

All commands used in this project, organized by task.

---

## Setup

### Fix device permissions (run before any session)
```bash
sudo chmod a+rw /dev/video* /dev/ttyACM*
```

---

## Calibration

### Calibrate left arm (leader + follower)
```bash
lerobot-calibrate \
  --teleop.type=so101_leader --teleop.port=/dev/ttyACM0 --teleop.id=gix-leader3 \
  --robot.type=so101_follower --robot.port=/dev/ttyACM1 --robot.id=gix-follower3
```

### Calibrate right arm (leader + follower)
```bash
lerobot-calibrate \
  --teleop.type=so101_leader --teleop.port=/dev/ttyACM2 --teleop.id=gix-leader4 \
  --robot.type=so101_follower --robot.port=/dev/ttyACM3 --robot.id=gix-follower4
```

---

## Teleoperation

### Bimanual teleop (both arms, no cameras)
```bash
lerobot-teleoperate \
  --teleop.type=bi_so100_leader \
  --teleop.left_arm_port=/dev/ttyACM0 --teleop.left_arm_id=gix-leader3 \
  --teleop.right_arm_port=/dev/ttyACM2 --teleop.right_arm_id=gix-leader4 \
  --robot.type=bi_so100_follower \
  --robot.left_arm_port=/dev/ttyACM1 --robot.left_arm_id=gix-follower3 \
  --robot.right_arm_port=/dev/ttyACM3 --robot.right_arm_id=gix-follower4 \
  --display_data=false
```

### Bimanual teleop (with wrist cameras)
```bash
lerobot-teleoperate \
  --config_path /home/ubuntu/techin517/lerobot/record_config.yaml \
  --display_data=false
```

---

## Record Data

### Record bimanual episodes (via config file)
Config: `lerobot/record_config.yaml`
```bash
rm -rf /home/ubuntu/techin517/data/<dataset_name>
lerobot-record --config_path /home/ubuntu/techin517/lerobot/record_config.yaml
```

### Record left_deal_face_up (left arm, dealer card 1 + overhead cam)
Config: `lerobot/left_deal_face_up_record.yaml`
```bash
sudo chmod a+rw /dev/video* /dev/ttyACM*
lerobot-record --config_path /home/ubuntu/techin517/lerobot/left_deal_face_up_record.yaml
```

---

### Record right_deal_face_up (right arm, player card 1 & 3)
Config: `lerobot/right_deal_face_up_record.yaml`
```bash
sudo chmod a+rw /dev/video* /dev/ttyACM*
lerobot-record --config_path /home/ubuntu/techin517/lerobot/right_deal_face_up_record.yaml
```

---

### Record phase1_dealing (original mixed-task dataset, deprecated)
```bash
lerobot-record \
  --teleop.type=bi_so100_leader \
  --teleop.left_arm_port=/dev/ttyACM0 --teleop.left_arm_id=gix-leader3 \
  --teleop.right_arm_port=/dev/ttyACM2 --teleop.right_arm_id=gix-leader4 \
  --robot.type=bi_so100_follower \
  --robot.left_arm_port=/dev/ttyACM1 --robot.left_arm_id=gix-follower3 \
  --robot.right_arm_port=/dev/ttyACM3 --robot.right_arm_id=gix-follower4 \
  --robot.cameras.wrist_left.type=opencv \
  --robot.cameras.wrist_left.index_or_path=/dev/video0 \
  --robot.cameras.wrist_left.width=640 --robot.cameras.wrist_left.height=480 \
  --robot.cameras.wrist_left.fps=30 --robot.cameras.wrist_left.fourcc=MJPG \
  --robot.cameras.wrist_right.type=opencv \
  --robot.cameras.wrist_right.index_or_path=/dev/video2 \
  --robot.cameras.wrist_right.width=640 --robot.cameras.wrist_right.height=480 \
  --robot.cameras.wrist_right.fps=30 --robot.cameras.wrist_right.fourcc=MJPG \
  --dataset.repo_id=aarony8881/phase1_dealing \
  --dataset.root=/home/ubuntu/techin517/data/phase1_dealing \
  --dataset.single_task="draw for player, draw for dealer, draw for player, hold for dealer" \
  --dataset.num_episodes=30 \
  --dataset.push_to_hub=false \
  --display_data=false
```

---

## Train Policy

### Train ACT policy (100k steps, local)
```bash
lerobot-train \
  --policy.type=act \
  --dataset.repo_id=aarony8881/<dataset_name> \
  --dataset.root=/home/ubuntu/techin517/data/<dataset_name> \
  --output_dir=/home/ubuntu/techin517/data/<dataset_name>/policy \
  --steps=100000 \
  --batch_size=32 \
  --num_workers=4 \
  --policy.device=cuda \
  --policy.push_to_hub=false \
  --seed=42
```

### Train phase1_dealing (original run, deprecated)
```bash
lerobot-train \
  --policy.type=act \
  --dataset.repo_id=aarony8881/phase1_dealing \
  --dataset.root=/home/ubuntu/techin517/data/phase1_dealing \
  --output_dir=/home/ubuntu/techin517/data/phase1_dealing/policy \
  --steps=100000 \
  --batch_size=32 \
  --num_workers=4 \
  --policy.device=cuda \
  --policy.push_to_hub=false \
  --seed=42
```

---

## ROS2 Bringup

### Build and source workspace
```bash
cd ~/techin517/ros2_ws
colcon build --symlink-install
source install/setup.bash
```

### Single-arm bringup (follower only)
```bash
source ~/techin517/ros2_ws/install/setup.bash
ros2 launch soa_bringup soa_bringup.launch.py
```

### Single-arm bringup with leader (teleop monitoring)
```bash
source ~/techin517/ros2_ws/install/setup.bash
ros2 launch soa_bringup soa_bringup.launch.py leader:=true
```

### Calibrate single arm (follower)
```bash
lerobot-calibrate --robot.type=so101_follower --robot.port=/dev/ttyACM1 --robot.id=gix-follower3
```

### Calibrate single arm (leader)
```bash
lerobot-calibrate --teleop.type=so101_leader --teleop.port=/dev/ttyACM0 --teleop.id=gix-leader3
```

---

## Run Policy (ROS2 / Rosetta)

### Run right_deal_face_up policy — single arm (Terminal 1)
```bash
source ~/techin517/ros2_ws/install/setup.bash
ros2 launch rosetta rosetta_client_launch.py \
    contract_path:=/home/ubuntu/techin517/ros2_ws/src/soa_ros2/soa_bringup/rosetta_contracts/right_arm/deal_face_up_single_arm.yaml \
    pretrained_name_or_path:=/home/ubuntu/techin517/data/right_deal_face_up/policy/checkpoints/100000/pretrained_model \
    policy_type:=act \
    configure:=false activate:=false
```

### Manually configure and activate rosetta client (Terminal 2)
```bash
source ~/techin517/ros2_ws/install/setup.bash
ros2 lifecycle set /rosetta_client configure
ros2 lifecycle set /rosetta_client activate
```

### Trigger policy execution (after client is active)
```bash
source ~/techin517/ros2_ws/install/setup.bash
ros2 action send_goal /rosetta_client/run_policy rosetta_interfaces/action/RunPolicy "{prompt: 'deal face up'}"
```

### Contracts location
- Bimanual (two-arm): `ros2_ws/src/soa_ros2/soa_bringup/rosetta_contracts/right_arm/deal_face_up.yaml`
- Single-arm test:    `ros2_ws/src/soa_ros2/soa_bringup/rosetta_contracts/right_arm/deal_face_up_single_arm.yaml`

---

## Run Policy (LeRobot inference mode, deprecated)

### Run policy via lerobot-record (inference mode)
Config: `lerobot/eval_config.yaml`
```bash
rm -rf /home/ubuntu/techin517/data/eval_<name>
lerobot-record --config_path /home/ubuntu/techin517/lerobot/eval_config.yaml
```

---

## Find Cameras / Ports

### List video devices
```bash
v4l2-ctl --list-devices
```

### Find serial ports for arms
```bash
lerobot-find-port
```

### Check camera capabilities
```bash
v4l2-ctl -d /dev/video0 --list-formats-ext
```
