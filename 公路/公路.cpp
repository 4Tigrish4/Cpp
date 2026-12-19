#include <iostream>
using namespace std;
int n,d,l = 0,p = 1 << 30,v[100001],a[100001];
long long ans = 0;
int main()
{
	cin >> n >> d;
	for (int i = 1;i < n;i++)
		cin >> v[i];
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i < n;i++)
	{
		p = min(p,a[i]);
		if (l >= v[i])
			l -= v[i];
		else
		{
			int s = (v[i] - l - 1) / d + 1;
			ans += 1LL * s * p;
			l += s * d - v[i];
		}
	}
	cout << ans;
}