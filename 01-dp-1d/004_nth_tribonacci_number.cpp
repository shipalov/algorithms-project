// https://leetcode.com/problems/n-th-tribonacci-number/
// Сложность: Easy
// Состояние: a[i] — i-е число Трибоначчи
// Переход: a[i] = a[i - 1] + a[i - 2] + a[i - 3]
// База: a[0] = 0, a[1] = 1, a[2] = 1

class Solution {
public:
    int tribonacci(int n) {
        vector<int> a(3);
        a[1] = 1, a[2] = 1;
        a.resize(n + 1);
        for (int i = 3; i <= n; i++) {
            a[i] = a[i - 1] + a[i - 2] + a[i - 3];
        }
        return a[n];
    }
};
