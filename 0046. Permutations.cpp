class Solution {
private:
    void backtrack(int index, vector<int>& nums, vector<vector<int>>& result) {
        // Base case: all positions have been fixed
        if (index == nums.size()) {
            result.push_back(nums);
            return;
        }

        // Try placing every remaining element at the current 'index'
        for (int i = index; i < nums.size(); i++) {
            swap(nums[index], nums[i]);          // Choose
            backtrack(index + 1, nums, result);  // Explore
            swap(nums[index], nums[i]);          // Un-choose (backtrack)
        }
    }

public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        backtrack(0, nums, result);
        return result;
    }
};
