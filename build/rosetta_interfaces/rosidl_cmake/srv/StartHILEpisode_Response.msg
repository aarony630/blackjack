
# Response — mirrors ManageEpisode result
bool success                        # Whether the episode completed successfully
string message                      # Error details or success info
string bag_path                     # Path to the recorded rosbag
float64 final_reward                # Last reward value at episode end
int32 messages_written              # Total messages recorded
string termination_reason           # "timeout" | "human_stop" | "reward_threshold" | "cancelled"
