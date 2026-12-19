#include <iostream>
using namespace std;
int n;long long dp[55][3];
int main()
{
    cin >> n;dp[0][0] = 1;
    for (int i = 1;i <= n;i++)
    {
        dp[i][0] = dp[i - 1][0] + dp[i - 1][1] + dp[i - 1][2];
        if (i >= 2)
        {
            dp[i][1] += dp[i - 2][0];
            dp[i][2] += dp[i - 2][1];
        }
    }
    cout << dp[n][0] + dp[n][1] + dp[n][2];
}