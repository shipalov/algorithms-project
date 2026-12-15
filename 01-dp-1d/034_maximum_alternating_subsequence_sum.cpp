// https://leetcode.com/problems/maximum-alternating-subsequence-sum/
// Сложность: Medium
// Состояние: even — максимальная знакопеременная сумма подпоследовательности, оканчивающейся на чётном индексе (со знаком +), odd — на нечётном индексе (со знаком -)
// Переход: для каждого элемента x из nums вычисляем new_even = max({even, odd + x, (long long)x}), new_odd = max(odd, even - x), затем even = new_even, odd = new_odd
// База: even = -1e15, odd = -1e15

class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        long long even = -1e15;
        long long odd = -1e15;
        for (int x : nums) {
            long long new_even = max({even, odd + x, (long long)x});
            long long new_odd = max(odd, even - x);
            even = new_even;
            odd = new_odd;
        }
        return even;
    }
};
