// https://atcoder.jp/contests/dp/tasks/dp_b
// Состояние: dp[i] — минимальная стоимость добраться до i-го камня
// Переход: dp[j] = min(dp[j], dp[i] + abs(h[i] - h[j])) для j от i + 1 до min(n - 1, i + k)
// База: dp[0] = 0 (остальные инициализированы 1e9)

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> h(n);
    for (int &height : h) {
        cin >> height;
    }
    vector<int> dp(n, 1e9);
    dp[0] = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j <= min(n - 1, i + k); j++) {
            dp[j] = min(dp[j], dp[i] + abs(h[i] - h[j]));
        }
    }
    cout << dp[n - 1];
}
