// https://leetcode.com/problems/counting-bits/
// Сложность: Easy
// Состояние: ans[i] — количество единиц в двоичной записи числа i
// Переход: ans[i] = ans[i >> 1] + (i & 1) (число единиц в i / 2 плюс младший бит числа i)
// База: ans[0] = 0

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1);
        for (int i = 1; i <= n; i++) {
            ans[i] = (ans[i >> 1]) + (i & 1);
        }
        return ans;
    }
};
