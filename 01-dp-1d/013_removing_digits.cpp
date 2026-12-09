// https://cses.fi/problemset/task/1637
// Состояние: dp[i] — минимальное количество шагов, чтобы уменьшить число n до i
// Переход: dp[i - d] = min(dp[i - d], dp[i] + 1) для каждой цифры d числа i (идём от n до 1)
// База: dp[n] = 0 (остальные инициализированы 1e9)

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> dp(n + 1, 1e9);
    dp[n] = 0;
    for (int i = n; i > 0; i--) {
        string s = to_string(i);
        for (int j = 0; j < s.size(); j++) {
            dp[i - (s[j] - '0')] = min(dp[i - (s[j] - '0')], dp[i] + 1);
        }
    }
    cout << dp[0];
}
