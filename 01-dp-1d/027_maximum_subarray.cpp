// https://leetcode.com/problems/maximum-subarray/
// Сложность: Medium
// Состояние: current — текущая сумма подмассива, ans — максимальная найденная сумма
// Переход: current += x, ans = max(ans, current); если current < 0, сбрасываем current = 0
// База: current = 0, ans = -10000 (минимально возможное значение элемента по ограничениям)

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int current = 0;
        int ans = -10000;
        for (int x : nums) {
            current += x;
            ans = max(ans, current);
            if (current < 0) {
                current = 0;
            }
        }
        return ans;
    }
};
