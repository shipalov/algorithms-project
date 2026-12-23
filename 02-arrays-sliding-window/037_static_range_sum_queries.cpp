// https://cses.fi/problemset/task/1646
// Метод: Префиксные суммы
// Почему: массив статический (элементы не меняются), но поступает много запросов суммы на отрезке [a, b];
//         предподсчёт префиксов за O(n) позволяет отвечать на каждый запрос за O(1) через pref[b] - pref[a - 1] (итого O(n + q) вместо O(n * q)).

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<long long> pref(n + 1);
    for (int i = 1; i <= n; i++) {
        int num;
        cin >> num;
        pref[i] = pref[i - 1] + num;
    }
    for (int i = 0; i < q; i++) {
        int a, b;
        cin >> a >> b;
        cout << pref[b] - pref[a - 1] << "\n";
    }
}
