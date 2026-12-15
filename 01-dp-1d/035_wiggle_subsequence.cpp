// https://leetcode.com/problems/wiggle-subsequence/
// Сложность: Medium
// Состояние: up — максимальная длина волнообразной подпоследовательности, оканчивающейся подъёмом, down — оканчивающейся спадом
// Переход: для каждого i от 1 до n - 1: если nums[i] > nums[i - 1], то up = down + 1; иначе если nums[i] < nums[i - 1], то down = up + 1; ответ — max(up, down)
// База: up = 1, down = 1

class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {
        int up = 1;
        int down = 1;
        int n = nums.size();
        for (int i = 1; i < n; i++) {
            if (nums[i] > nums[i - 1]) {
                up = down + 1;
            } else if (nums[i] < nums[i - 1]) {
                down = up + 1;
            }
        }
        return max(up, down);
    }
};
