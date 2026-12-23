// https://leetcode.com/problems/find-the-highest-altitude/
// Сложность: Easy
// Метод: Префиксные суммы
// Почему: высота в каждой точке — это накопленная сумма перепадов gain[0..i] от стартовой отметки 0;
//         поддержание текущей префиксной суммы curr_h позволяет найти максимум за один проход O(n) и O(1) памяти.

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int curr_h = 0;
        int max_h = 0;
        for (int i = 0; i < gain.size(); i++) {
            curr_h += gain[i];
            if (curr_h > max_h) {
                max_h = curr_h;
            }
        }
        return max_h;
    }
};
