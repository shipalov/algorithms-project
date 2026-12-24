// https://leetcode.com/problems/find-pivot-index/
// Сложность: Easy
// Метод: Префиксные суммы
// Почему: для каждого индекса i нужно сравнить сумму всех элементов слева и справа от него;
//         поддержание префиксной суммы l и вычитание из общей суммы r позволяет проверять условие за O(1) на шаг (итого O(n) времени и O(1) памяти).

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int l = 0;
        int r = 0;
        for (int i = 0; i < nums.size(); i++) {
            r += nums[i];
        }
        for (int i = 0; i < nums.size(); i++) {
            r -= nums[i];
            if (l == r) {
                return i;
            }
            l += nums[i];
        }
        return -1;
    }
};
