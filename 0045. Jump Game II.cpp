class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps = 0;
        int currentEnd = 0;
        int farthest = 0;

        // Stop at nums.size() - 1 because once we reach or pass the last index, no more jumps are needed
        for (int i = 0; i < nums.size() - 1; i++) {
            // Track the farthest index reachable from the current jump window
            farthest = max(farthest, i + nums[i]);

            // When we reach the end of the current jump's range, commit to a jump
            if (i == currentEnd) {
                jumps++;
                currentEnd = farthest;
            }
        }

        return jumps;
    }
};
