// https://leetcode.com/problems/longest-increasing-subsequence/
// Сложность: Medium
// Состояние: dp[i] — длина наибольшей возрастающей подпоследовательности, оканчивающейся в элементе nums[i], max_num — общий максимум
// Переход: dp[i] = max(dp[i], dp[j] + 1) для всех j от i - 1 до 0 при nums[j] < nums[i]; после внутреннего цикла обновляем max_num
// База: dp[i] = 1 для всех i от 0 до n - 1, max_num = 1

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 1);
        int max_num = 1;
        for (int i = 0; i < n; i++) {
            for (int j = i - 1; j >= 0; j--) {
                if (nums[j] < nums[i]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            if (dp[i] > max_num) {
                max_num = dp[i];
            }
        }
        return max_num;
    }
};
