// https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/
// Сложность: Medium
// Состояние: hold, sell, rest — максимальная прибыль в состояниях «держим акцию», «продали сегодня» и «отдыхаем/кулдаун» (оптимизация ДП до O(1) по памяти)
// Переход: old_sell = sell, sell = hold + prices[i], hold = max(hold, rest - prices[i]), rest = max(rest, old_sell)
// База: hold = -1e9, sell = -1e9, rest = 0

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int hold = -1e9;
        int sell = -1e9;
        int rest = 0;
        for (int i = 0; i < prices.size(); i++) {
            int old_sell = sell;
            sell = hold + prices[i];
            hold = max(hold, rest - prices[i]);
            rest = max(rest, old_sell);
        }
        return max(sell, rest);
    }
};
