class Solution {
public:
    bool isMatch(string s, string p) {
        int i = 0, j = 0;
        int starIdx = -1, matchIdx = 0;
        int n = s.length(), m = p.length();

        while (i < n) {
            // 1. Direct character match or '?' wildcard
            if (j < m && (p[j] == '?' || p[j] == s[i])) {
                i++;
                j++;
            }
            // 2. '*' found: record its position and the current string index
            else if (j < m && p[j] == '*') {
                starIdx = j;
                matchIdx = i;
                j++; // Initially assume '*' matches an empty sequence
            }
            // 3. Mismatch, but a previous '*' exists: backtrack and let '*' absorb one more char
            else if (starIdx != -1) {
                j = starIdx + 1;
                matchIdx++;
                i = matchIdx;
            }
            // 4. Mismatch with no '*' to fall back on
            else {
                return false;
            }
        }

        // Consume any trailing '*' in the pattern
        while (j < m && p[j] == '*') {
            j++;
        }

        return j == m;
    }
};
