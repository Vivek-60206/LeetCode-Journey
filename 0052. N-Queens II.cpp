class Solution {
public:
    int totalNQueens(int n) {
        vector<bool> cols(n, false);
        vector<bool> diag1(2 * n - 1, false); // row - col + (n - 1)
        vector<bool> diag2(2 * n - 1, false); // row + col
        
        return backtrack(0, n, cols, diag1, diag2);
    }

private:
    int backtrack(int row, int n, vector<bool>& cols, vector<bool>& diag1, vector<bool>& diag2) {
        // Base case: all n queens are placed safely
        if (row == n) {
            return 1;
        }
        
        int count = 0;
        for (int col = 0; col < n; ++col) {
            int d1 = row - col + n - 1;
            int d2 = row + col;
            
            // Skip if column or either diagonal is under attack
            if (cols[col] || diag1[d1] || diag2[d2]) {
                continue;
            }
            
            // Place queen
            cols[col] = diag1[d1] = diag2[d2] = true;
            
            // Recurse to next row
            count += backtrack(row + 1, n, cols, diag1, diag2);
            
            // Backtrack (remove queen)
            cols[col] = diag1[d1] = diag2[d2] = false;
        }
        
        return count;
    }
};
