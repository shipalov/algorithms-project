// https://leetcode.com/problems/house-robber-ii/
// Сложность: Medium
// Состояние: nums[i] — максимальная сумма на отрезке домов 0..i (без последнего), copy[i] — максимальная сумма на отрезке 1..i (без первого)
// Переход: nums[i] = max(nums[i - 2] + nums[i], nums[i - 1]) для i от 2 до n - 2; copy[i] = max(copy[i - 2] + copy[i], copy[i - 1]) для i от 3 до n - 1
// База: nums[1] = max(nums[0], nums[1]), copy[2] = max(copy[1], copy[2]) (при n == 1 возвращается nums[0], при n == 2 — nums[1])

class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> copy = nums;
        int n = nums.size();
        if (n == 1) {
            return nums[0];
        }
        nums[1] = max(nums[0], nums[1]);
        for (int i = 2; i < n - 1; i++) {
            nums[i] = max(nums[i - 2] + nums[i], nums[i - 1]);
        }
        if (n == 2) {
            return nums[1];
        }
        copy[2] = max(copy[1], copy[2]);
        for (int i = 3; i < n; i++) {
            copy[i] = max(copy[i - 2] + copy[i], copy[i - 1]);
        }
        return max(nums[n - 2], copy[n - 1]);
    }
};
