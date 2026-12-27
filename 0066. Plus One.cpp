class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();

        // Traverse from the last digit to the first
        for (int i = n - 1; i >= 0; i--) {
            // If the current digit is less than 9, just add 1 and return
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }
            // If it's 9, it becomes 0 and the carry continues left
            digits[i] = 0;
        }

        // If we reach here, all digits were 9 (e.g., [9, 9, 9] -> [0, 0, 0])
        // Insert 1 at the beginning to make it [1, 0, 0, 0]
        digits.insert(digits.begin(), 1);
        return digits;
    }
};
