// https://cses.fi/problemset/task/1636
// Состояние: dp[j] — количество способов набрать сумму j без учёта порядка монет (по модулю 10^9 + 7)
// Переход: dp[j] = (dp[j] + dp[j - c]) % 1000000007 для каждой монеты c и всех j от c до x
// База: dp[0] = 1 (остальные изначально 0)

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> dp(x + 1, 0);
    dp[0] = 1;
    for (int i = 0; i < n; i++) {
        int c;
        cin >> c;
        for (int j = c; j <= x; j++) {
            dp[j] += dp[j - c];
            dp[j] %= 1000000007;
        }
    }
    cout << dp[x];
}
