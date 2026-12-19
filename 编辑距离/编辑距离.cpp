#include <iostream>
using namespace std;
int n,m,a[1001],b[1001],dp[1001][1001];
int main()
{
    cin >> n >> m;
    for (int i = 1;i <= n;i++)
        cin >> a[i];
    for (int i = 1;i <= m;i++)
        cin >> b[i];
    for (int i = 0;i <= n;i++)
        dp[i][0] = i;
    for (int j = 0;j <= m;j++)
        dp[0][j] = j;
    for (int i = 1;i <= n;i++)
    {
        for (int j = 1;j <= m;j++)
            a[i] == b[j] ? dp[i][j] = dp[i - 1][j - 1] : dp[i][j] = min(dp[i - 1][j],min(dp[i][j - 1],dp[i - 1][j - 1])) + 1;
    }
    cout << dp[n][m];
}