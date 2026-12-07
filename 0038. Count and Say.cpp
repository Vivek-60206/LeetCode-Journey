class Solution {
public:
    string countAndSay(int n) {
        string result = "1";
        
        // Generate terms from 2 up to n
        for (int i = 1; i < n; ++i) {
            string nextTerm = "";
            int len = result.length();
            
            for (int j = 0; j < len; ++j) {
                int count = 1;
                // Count consecutive identical digits
                while (j + 1 < len && result[j] == result[j + 1]) {
                    count++;
                    j++;
                }
                // Append count followed by the digit
                nextTerm += to_string(count) + result[j];
            }
            
            result = nextTerm;
        }
        
        return result;
    }
};
