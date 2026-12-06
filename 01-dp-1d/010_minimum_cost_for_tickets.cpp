// https://leetcode.com/problems/minimum-cost-for-tickets/
// Сложность: Medium
// Состояние: dp[i] — минимальная стоимость покрыть первые i дней поездок (days[0..i-1])
// Переход: dp[j] = min(dp[j], dp[i] + costs[k]) для каждого билета k (1, 7, 30 дней), где j — индекс первого дня >= days[i] + durations[k]
// База: dp[0] = 0 (остальные инициализированы 1e9)

class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        vector<int> dp(n + 1, 1e9);
        dp[0] = 0;
        vector<int> durations = {1, 7, 30};
        for (int i = 0; i < n; i++) {
            for (int k = 0; k < 3; k++) {
                int pay_day = days[i] + durations[k];
                int j = lower_bound(days.begin(), days.end(), pay_day) - days.begin();
                dp[j] = min(dp[j], dp[i] + costs[k]);
            }
        }
        return dp[n];
    }
};
