class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxReach = 0;
        int n = nums.size();
        
        for (int i = 0; i < n; ++i) {
            // If current index is unreachable, we cannot proceed
            if (i > maxReach) {
                return false;
            }
            
            // Update the furthest index we can reach
            maxReach = max(maxReach, i + nums[i]);
            
            // Early exit if we can already reach the last index
            if (maxReach >= n - 1) {
                return true;
            }
        }
        
        return true;
    }
};
