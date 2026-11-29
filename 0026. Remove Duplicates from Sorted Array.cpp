class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0;

        int k = 1; // Index where the next unique element will be placed

        for (int i = 1; i < nums.size(); i++) {
            // If current element is different from the previous unique element
            if (nums[i] != nums[k - 1]) {
                nums[k] = nums[i];
                k++;
            }
        }

        return k;
    }
};
