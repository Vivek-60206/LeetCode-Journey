#include <vector>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;
        if (s.empty() || words.empty()) return result;

        int wordLen = words[0].size();
        int numWords = words.size();
        int totalLen = wordLen * numWords;
        int sLen = s.size();

        if (sLen < totalLen) return result;

        // Frequency map of required words
        unordered_map<string, int> wordCount;
        for (const string& w : words) {
            wordCount[w]++;
        }

        // Slide across all possible starting offsets (0 to wordLen - 1)
        for (int i = 0; i < wordLen; ++i) {
            int left = i;
            int count = 0;
            unordered_map<string, int> seen;

            for (int right = i; right + wordLen <= sLen; right += wordLen) {
                string word = s.substr(right, wordLen);

                // If the word is part of the target list
                if (wordCount.count(word)) {
                    seen[word]++;
                    count++;

                    // Shrink window from the left if we have too many of this word
                    while (seen[word] > wordCount[word]) {
                        string leftWord = s.substr(left, wordLen);
                        seen[leftWord]--;
                        count--;
                        left += wordLen;
                    }

                    // All words matched
                    if (count == numWords) {
                        result.push_back(left);
                        // Slide left forward by one word to continue checking
                        string leftWord = s.substr(left, wordLen);
                        seen[leftWord]--;
                        count--;
                        left += wordLen;
                    }
                } else {
                    // Word not in target list: reset window completely
                    seen.clear();
                    count = 0;
                    left = right + wordLen;
                }
            }
        }

        return result;
    }
};
