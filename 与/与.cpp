#include <iostream>
using namespace std;
int k,n,dp[10001],pre[10001];
int main()
{
	cin >> k >> n;
	dp[0] = 1;pre[0] = 1;
	for (int x = 1;x <= n;x++)
	{
		int q = x / 2,L = q - (k - x % 2) / 2,R = q,sum;
		if (L < 0)
			L = 0;
		L == 0 ? sum = pre[R] : sum = (pre[R] - pre[L - 1] + 1000000007) % 1000000007;
		dp[x] = sum;pre[x] = (pre[x - 1] + dp[x]) % 1000000007;
	}
	cout << dp[n];
}