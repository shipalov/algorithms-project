// https://atcoder.jp/contests/dp/tasks/dp_a
// Состояние: dp[i] — минимальная стоимость добраться до i-го камня
// Переход: dp[i] = min(dp[i - 1] + abs(h[i - 1] - h[i]), dp[i - 2] + abs(h[i - 2] - h[i]))
// База: dp[0] = 0, dp[1] = abs(h[0] - h[1])

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> h(n);
    for (int &height : h) {
        cin >> height;
    }
    vector<int> dp(n);
    dp[1] = abs(h[0] - h[1]);
    for (int i = 2; i < n; i++) {
        dp[i] = min(dp[i - 2] + abs(h[i - 2] - h[i]), dp[i - 1] + abs(h[i - 1] - h[i]));
    }
    cout << dp[n - 1];
}
