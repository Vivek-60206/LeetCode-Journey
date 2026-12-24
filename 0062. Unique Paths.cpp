class Solution {
public:
    int uniquePaths(int m, int n) {
        int totalSteps = m + n - 2;
        int r = min(m - 1, n - 1); // Fewer iterations for efficiency
        long long res = 1;

        for (int i = 1; i <= r; i++) {
            res = res * (totalSteps - r + i) / i;
        }

        return static_cast<int>(res);
    }
};
