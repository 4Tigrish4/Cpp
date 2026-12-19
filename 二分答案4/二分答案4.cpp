#include <iostream>
using namespace std;
int n,m,a[100001],b[100001];long long k;
long long check(long long x)
{
	long long cnt = 0;int j = m - 1;
	for (int i = 0;i < n;i++)
	{
		while (j >= 0 && (long long)a[i] + b[j] > x)
			j--;
		cnt += j + 1;
	}
	return cnt;
}
int main()
{
	cin >> n >> m >> k;
	for (int i = 0;i < n;i++)
		cin >> a[i];
	for (int i = 0;i < m;i++)
		cin >> b[i];
	sort(a,a + n);sort(b,b + m);
	long long L = a[0] + b[0],R = (long long)a[n - 1] + b[m - 1],ans = R;
	while (L <= R)
	{
		long long M = (L + R) / 2;
		if (check(M) >= k)
		{
			ans = M;
			R = M - 1;
		}
		else
			L = M + 1;
	}
	cout << ans << '\n';
}