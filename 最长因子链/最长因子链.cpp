#include <iostream>
#include <algorithm>
using namespace std;
long long a[1001],b[1001];
int n,dp[1001],ans = 1;
int main()
{
    cin >> n;
    for (int i = 0;i < n;i++)
    {
        cin >> a[i];
        b[i] = a[i];
    }
    sort(b,b + n);
    for (int i = 0;i < n;i++)
        dp[i] = 1;
    for (int i = 0;i < n;i++)
    {
        for (int j = 0;j < i;j++)
        {
            if (b[i] % b[j] == 0)
            {
                if (dp[j] + 1 > dp[i])
                    dp[i] = dp[j] + 1;
            }
        }
        if (dp[i] > ans)
            ans = dp[i];
    }
    cout << ans;
}