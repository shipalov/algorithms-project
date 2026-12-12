// https://atcoder.jp/contests/dp/tasks/dp_c
// Состояние: a, b, c — максимальное счастье за первые i дней, если в i-й день выбрана активность A, B или C соответственно
// Переход: A = new_a + max(b, c), B = new_b + max(a, c), C = new_c + max(a, b), затем a = A, b = B, c = C
// База: a, b, c равны значениям счастья за 1-й день

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    int a, b, c;
    cin >> n >> a >> b >> c;
    for (int i = 2; i <= n; i++) {
        int new_a, new_b, new_c;
        cin >> new_a >> new_b >> new_c;
        int A = new_a + max(b, c);
        int B = new_b + max(a, c);
        int C = new_c + max(a, b);
        a = A, b = B, c = C;
    }
    int big = max(a, b);
    cout << max(big, c);
}
