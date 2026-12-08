class Solution {
public:
    void findCombinations(int index, int target, vector<int>& candidates, 
                          vector<int>& current, vector<vector<int>>& result) {
        // Base case: valid combination found
        if (target == 0) {
            result.push_back(current);
            return;
        }

        for (int i = index; i < candidates.size(); ++i) {
            // Skip if candidate exceeds remaining target (or break if sorted)
            if (candidates[i] > target) continue;

            // Choose the current candidate
            current.push_back(candidates[i]);

            // Stay at index 'i' because the same element can be reused
            findCombinations(i, target - candidates[i], candidates, current, result);

            // Backtrack to explore the next candidate
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;
        
        // Sorting allows early pruning when candidates[i] > target
        sort(candidates.begin(), candidates.end());
        
        findCombinations(0, target, candidates, current, result);
        return result;
    }
};
