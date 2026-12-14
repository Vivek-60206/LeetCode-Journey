class Solution {
private:
    void backtrack(vector<int>& nums, vector<bool>& visited, vector<int>& current, vector<vector<int>>& result) {
        if (current.size() == nums.size()) {
            result.push_back(current);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            // Skip already used elements
            if (visited[i]) continue;

            // Skip duplicate numbers at the same recursion level
            // (only allow picking nums[i] if its identical predecessor nums[i-1] was already picked in the current path)
            if (i > 0 && nums[i] == nums[i - 1] && !visited[i - 1]) continue;

            visited[i] = true;
            current.push_back(nums[i]);

            backtrack(nums, visited, current, result);

            current.pop_back();
            visited[i] = false;
        }
    }

public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        vector<int> current;
        vector<bool> visited(nums.size(), false);

        backtrack(nums, visited, current, result);
        return result;
    }
};
