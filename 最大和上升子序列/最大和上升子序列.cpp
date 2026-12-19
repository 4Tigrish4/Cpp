#include <iostream>
using namespace std;
int n;long long a[1001],dp[1001],ans = 0;
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= n;i++)
	{
		dp[i] = a[i];
		for (int j = 1;j < i;j++)
		{
			if (a[j] < a[i])
				dp[i] = max(dp[i],dp[j] + a[i]);
		}
		ans = max(ans,dp[i]);
	}
	cout << ans;
}