// https://leetcode.com/problems/solving-questions-with-brainpower/
// Сложность: Medium
// Состояние: dp[i] — максимальное количество баллов, которое можно набрать на вопросах с i-го по (n - 1)-й
// Переход: dp[i] = max(dp[i + 1], dp[i] + dp[i + questions[i][1] + 1]) при i + questions[i][1] + 1 < n, иначе dp[i] = max(dp[i + 1], dp[i]) (идём от n - 2 до 0)
// База: изначально dp[i] = questions[i][0], в частности dp[n - 1] = questions[n - 1][0] (при n == 1 сразу возвращается questions[0][0])

class Solution {
public:
    long long mostPoints(vector<vector<int>>& questions) {
        int n = questions.size();
        if (n == 1) {
            return questions[0][0];
        }
        vector<long long> dp;
        for (const auto& q : questions) {
            dp.push_back(q[0]);
        }
        for (int i = n - 2; i >= 0; i--) {
            if (i + questions[i][1] + 1 < n) {
                dp[i] = max(dp[i + 1], dp[i] + dp[i + questions[i][1] + 1]);
            } else {
                dp[i] = max(dp[i + 1], dp[i]);
            }
        }
        return dp[0];
    }
};
