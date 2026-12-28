class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> result;
        int n = words.size();
        int i = 0;

        while (i < n) {
            int j = i + 1;
            int lineLength = words[i].size();

            // Greedily pack as many words as possible onto the current line
            while (j < n && lineLength + 1 + words[j].size() <= maxWidth) {
                lineLength += 1 + words[j].size();
                j++;
            }

            int numWords = j - i;
            int numGaps = numWords - 1;
            string line;

            // Case 1: Last line or single word -> left-justify
            if (j == n || numWords == 1) {
                for (int k = i; k < j; k++) {
                    line += words[k];
                    if (k < j - 1) line += ' ';
                }
                line.append(maxWidth - line.size(), ' ');
            } else {
                // Case 2: Fully justify
                int totalChars = 0;
                for (int k = i; k < j; k++) {
                    totalChars += words[k].size();
                }

                int totalSpaces = maxWidth - totalChars;
                int spacesPerGap = totalSpaces / numGaps;
                int extraSpaces = totalSpaces % numGaps;

                for (int k = i; k < j; k++) {
                    line += words[k];
                    if (k < j - 1) {
                        int spaces = spacesPerGap + (k - i < extraSpaces ? 1 : 0);
                        line.append(spaces, ' ');
                    }
                }
            }

            result.push_back(line);
            i = j;
        }

        return result;
    }
};
