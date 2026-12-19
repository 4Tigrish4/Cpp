#include <iostream>
using namespace std;
int n,k;long long a[100001],L = 1,R = 0,ans = 0;
bool check(long long x)
{
	long long sum = 0;int cnt = 0;
	for (int i = 0;i < n;i++)
	{
		sum += a[i];
		if (sum >= x)
		{
			cnt++;
			sum = 0;
		}
	}
	return cnt >= k;
}
int main()
{
	cin >> n >> k;
	for (int i = 0;i < n;i++)
	{
		cin >> a[i];
		R += a[i];
	}
	while (L <= R)
	{
		long long M = (L + R) / 2;
		if (check(M))
		{
			ans = M;
			L = M + 1;
		}
		else
			R = M - 1;
	}
	cout << ans << '\n';
}