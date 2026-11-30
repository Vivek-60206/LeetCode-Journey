class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.length();
        int m = needle.length();

        // No need to check past n - m since needle wouldn't fit
        for (int i = 0; i <= n - m; i++) {
            int j = 0;
            while (j < m && haystack[i + j] == needle[j]) {
                j++;
            }
            // If we matched the entire needle, return the starting index
            if (j == m) {
                return i;
            }
        }

        return -1;
    }
};
