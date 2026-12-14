// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
// Сложность: Easy
// Состояние: max_num — максимальная цена продажи на суффиксе i..n-1, ans — максимальная возможная прибыль
// Переход: max_num = max(max_num, prices[i]), ans = max(ans, max_num - prices[i]) (идём справа налево от n - 1 до 0)
// База: max_num = 0, ans = 0

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int max_num = 0;
        int ans = 0;
        for (int i = n - 1; i >= 0; i--) {
            max_num = max(max_num, prices[i]);
            ans = max(ans, max_num - prices[i]);
        }
        return ans;
    }
};
