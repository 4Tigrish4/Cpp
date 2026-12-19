#include <iostream>
using namespace std;
int n,g[101][101];
long long dp[101][101];
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
			cin >> g[i][j];
	}
	if (g[0][0] == 0)
	{
		cout << "0";
		return 0;
	}
	dp[0][0] = 1;
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
		{
			if (i == 0 && j == 0)
				continue;
			if (g[i][j] == 0)
			{
				dp[i][j] = 0;
				continue;
			}
			long long val = 0;
			if (i - 1 >= 0)
				val += dp[i - 1][j];
			if (j - 1 >= 0)
				val += dp[i][j - 1];
			dp[i][j] = val % 1000000007;
		}
	}
	cout << dp[n - 1][n - 1];
}