class Solution {
public:
    void backtrack(int start, int target, vector<int>& candidates, vector<int>& current, vector<vector<int>>& result) {
        if (target == 0) {
            result.push_back(current);
            return;
        }
        
        for (int i = start; i < candidates.size(); i++) {
            // Skip duplicates at the same recursion level
            if (i > start && candidates[i] == candidates[i - 1]) {
                continue;
            }
            
            // Prune branches where the current element exceeds remaining target
            if (candidates[i] > target) {
                break;
            }
            
            current.push_back(candidates[i]);
            // Move to i + 1 because each element can only be used once
            backtrack(i + 1, target - candidates[i], candidates, current, result);
            current.pop_back(); // Backtrack
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> result;
        vector<int> current;
        
        backtrack(0, target, candidates, current, result);
        return result;
    }
};
