// https://leetcode.com/problems/running-sum-of-1d-array/
// Сложность: Easy
// Метод: Префиксные суммы
// Почему: по условию нужно для каждого индекса i найти сумму элементов от 0 до i включительно;
//         последовательное накопление суммы позволяет получить каждый элемент за O(1) вместо пересчёта с нуля (итого O(n) вместо O(n^2)).

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int curr_sum = 0;
        vector<int> ans(nums.size());
        for (int i = 0; i < nums.size(); i++) {
            curr_sum += nums[i];
            ans[i] = curr_sum;
        }
        return ans;
    }
};
