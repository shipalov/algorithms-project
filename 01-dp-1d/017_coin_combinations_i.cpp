// https://cses.fi/problemset/task/1635
// Состояние: dp[i] — количество способов набрать сумму i с учётом порядка монет (по модулю 10^9 + 7)
// Переход: dp[i] = (dp[i] + dp[i - coin]) % 1000000007 для каждой монеты coin <= i
// База: dp[0] = 1 (остальные изначально 0)

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> c(n);
    for (int &coin : c) {
        cin >> coin;
    }
    vector<int> dp(x + 1);
    dp[0] = 1;
    for (int i = 1; i <= x; i++) {
        for (int coin : c) {
            if (coin > i) {
                continue;
            }
            dp[i] += dp[i - coin];
            dp[i] %= 1000000007;
        }
    }
    cout << dp[x];
}
