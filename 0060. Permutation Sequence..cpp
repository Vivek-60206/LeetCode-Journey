class Solution {
public:
    string getPermutation(int n, int k) {
        int fact = 1;
        vector<int> numbers;
        
        // Precompute (n - 1)! and populate available digits [1, 2, ..., n]
        for (int i = 1; i < n; i++) {
            fact *= i;
            numbers.push_back(i);
        }
        numbers.push_back(n);
        
        string ans = "";
        k = k - 1; // Convert to 0-based indexing
        
        while (true) {
            int idx = k / fact;
            ans += to_string(numbers[idx]);
            numbers.erase(numbers.begin() + idx);
            
            if (numbers.empty()) {
                break;
            }
            
            k %= fact;
            fact /= numbers.size();
        }
        
        return ans;
    }
};
