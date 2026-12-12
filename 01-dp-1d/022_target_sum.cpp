// https://leetcode.com/problems/target-sum/
// Сложность: Medium
// Состояние: dp[j] — количество способов выбрать подмножество с суммой j (задача сводится к набору суммы p = (s + |target|) / 2)
// Переход: dp[j] += dp[j - x] для каждого элемента x из nums и всех j от p до x (в обратном порядке)
// База: dp[0] = 1 (остальные изначально 0)

class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int s = 0;
        for (int x : nums) {
            s += x;
        }
        target = abs(target);
        if ((s + target) % 2 != 0 || target > s) {
            return 0;
        }
        int p = (s + target) / 2;
        vector<int> dp(p + 1);
        dp[0] = 1;
        for (int x : nums) {
            for (int j = p; j >= x; j--) {
                dp[j] += dp[j - x];
            }
        }
        return dp[p];
    }
};
