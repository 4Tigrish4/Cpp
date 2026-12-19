#include <iostream>
#include <algorithm>
using namespace std;
int n;long long a[2002],dp[2002][2002];
int main()
{
    cin >> n;
    for (int i = 0;i < n;i++)
        cin >> a[i];
    sort(a,a + n);
    for (int i = 0;i < n;i++)
        dp[i][i] = 0;
    for (int i = 2;i <= n;i++)
    {
        for (int L = 0; L + i - 1 < n; L++)
        {
            int R = L + i - 1;
            long long op1 = dp[L + 1][R],op2 = dp[L][R - 1];
            op1 < op2 ? dp[L][R] = op1 + (a[R] - a[L]) : dp[L][R] = op2 + (a[R] - a[L]);
        }
    }
    cout << dp[0][n - 1];
}