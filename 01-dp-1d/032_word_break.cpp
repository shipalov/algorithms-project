// https://leetcode.com/problems/word-break/
// Сложность: Medium
// Состояние: dp[i] — можно ли разбить первые i символов строки s на слова из словаря words
// Переход: если dp[i] == true, перебираем j от i до n - 1, дописывая s[j] в word; если word есть в words, ставим dp[j + 1] = true
// База: dp[0] = true (остальные изначально false)

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> words(wordDict.begin(), wordDict.end());
        int n = s.size();
        vector<bool> dp(n + 1, false);
        dp[0] = true;
        for (int i = 0; i < n; i++) {
            if (dp[i] == false) {
                continue;
            }
            string word;
            for (int j = i; j < n; j++) {
                word += s[j];
                if (words.count(word) != 0) {
                    dp[j + 1] = true;
                }
            }
        }
        return dp[n];
    }
};
