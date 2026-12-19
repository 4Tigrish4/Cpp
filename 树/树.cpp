#include <iostream>
using namespace std;
int n,dp[3005],soncnt[3005];
int main()
{
	cin >> n;
	for (int i = 1;i <= n - 1;i++)
		dp[i] = 1000000000;
	for (int v = 1;v <= n - 1;v++)
	{
		int f;cin >> f;
		f--;soncnt[f]++;
	}
	for (int i = 0;i <= n - 1;i++)
	{
		int w = soncnt[i];
		if (w == 0)
			continue;
		for (int j = n - 1;j >= w;j--)
		{
			if (dp[j - w] != 1000000000)
				dp[j] = min(dp[j],dp[j - w] + 1);
		}
	}
	for (int k = 1;k <= n;k++)
	{
		int t = k - 1;
		dp[t] == 1000000000 ? cout << "-1 " : cout << dp[t] << " ";
	}
	puts("");
}