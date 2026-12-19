#include <iostream>
using namespace std;
int n;long long dp[1001],ans = 0;
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
	{
		long long temp;
		for (int j = i;j > 0;j--)
		{
			cin >> temp;
			j == 1 ? dp[j] = dp[j] + temp : (j == i ? dp[j] = dp[j - 1] + temp : dp[j] = max(dp[j],dp[j - 1]) + temp);
		}
	}
	for (int j = 1;j <= n;j++)
		ans = max(ans,dp[j]);
	cout << ans;
}