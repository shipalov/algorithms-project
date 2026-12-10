// https://cses.fi/problemset/task/1634
// Состояние: dp[j] — минимальное количество монет для набора суммы j
// Переход: dp[j] = min(dp[j], dp[j - c[i]] + 1) для каждой монеты c[i] и всех j от c[i] до x
// База: dp[0] = 0 (остальные инициализированы 1e9)

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> c(n);
    for (int &coins : c) {
        cin >> coins;
    }
    vector<int> dp(x + 1, 1e9);
    dp[0] = 0;
    for (int i = 0; i < n; i++) {
        for (int j = c[i]; j <= x; j++) {
            dp[j] = min(dp[j], dp[j - c[i]] + 1);
        }
    }
    cout << (dp[x] == 1e9 ? -1 : dp[x]);
}
