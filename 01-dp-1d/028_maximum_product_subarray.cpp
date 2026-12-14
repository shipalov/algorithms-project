// https://leetcode.com/problems/maximum-product-subarray/
// Сложность: Medium
// Состояние: max_num и min_num — максимальное и минимальное произведение подмассива, оканчивающегося в текущем элементе, res — общий максимум
// Переход: при nums[i] < 0 меняем min_num и max_num местами; затем max_num = max(max_num * nums[i], nums[i]), min_num = min(min_num * nums[i], nums[i]), res = max(res, max_num)
// База: min_num = max_num = res = nums[0]

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int min_num = nums[0];
        int max_num = nums[0];
        int res = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] < 0) {
                swap(min_num, max_num);
            }
            max_num = max(max_num * nums[i], nums[i]);
            min_num = min(min_num * nums[i], nums[i]);
            res = max(res, max_num);
        }
        return res;
    }
};
