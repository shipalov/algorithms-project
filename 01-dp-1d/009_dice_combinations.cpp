// https://cses.fi/problemset/task/1633

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> dp(n + 1);
    dp[0] = 1;
    int mod = 1000000007;
    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= 6 && i + j <= n; j++) {
            dp[i + j] += dp[i];
            dp[i + j] %= mod;
        }
    }
    cout << dp[n];
}
