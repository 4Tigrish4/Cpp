#include <iostream>
using namespace std;
int n,m,p1,s1,s2,ans = 1;
long long c[100011],suml = 0,sumh = 0,mingap = 1000000000000000000LL;
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> c[i];
	cin >> m >> p1 >> s1 >> s2;
	for (int i = 1;i <= n;i++)
	{
		if (i < m)
			suml += c[i] * (m - i);
		if (i > m)
			sumh += c[i] * (i - m);
	}
	if (p1 < m)
		suml += 1LL * s1 * (m - p1);
	if (p1 > m)
		sumh += 1LL * s1 * (p1 - m);
	for (int p2 = 1;p2 <= n;p2++)
	{
		long long l = suml,h = sumh;
		if (p2 < m)
			l += 1LL * s2 * (m - p2);
		if (p2 > m)
			h += 1LL * s2 * (p2 - m);
		long long gap = abs(l - h);
		if (gap < mingap)
		{
			mingap = gap;
			ans = p2;
		}
	}
	cout << ans;
}