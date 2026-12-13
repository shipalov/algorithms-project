// https://leetcode.com/problems/house-robber/
// Сложность: Medium
// Состояние: nums[i] — максимальная сумма, которую можно получить с домов 0..i (ДП считается in-place)
// Переход: nums[i] = max(nums[i] + nums[i - 2], nums[i - 1]) для всех i от 2 до nums.size() - 1
// База: nums[0] без изменений, nums[1] = max(nums[0], nums[1]) (при одном доме сразу возвращается nums[0])

class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) {
            return nums[0];
        }
        nums[1] = max(nums[0], nums[1]);
        for (int i = 2; i < nums.size(); i++) {
            nums[i] = max(nums[i] + nums[i - 2], nums[i - 1]);
        }
        return nums[nums.size() - 1];
    }
};
