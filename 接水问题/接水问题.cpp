#include <iostream>
using namespace std;
int n,m,s[10001],c[101];
bool ok = true;
int main()
{
	cin >> n >> m;int x = m + 1;
	for (int i = 1;i <= n;i++)
		cin >> s[i];
	for (int i = 1;i <= m;i++)
		c[i] = s[i];
	for (int i = 1;;i++)
	{
		for (int j = 1;j <= m;j++)
		{
			if (c[j])
				--c[j];
		}
		for (int j = 1;j <= m;j++)
		{
			if (!c[j] && x <= n)
			{
				c[j] = s[x];
				++x;
			}
		}
		ok = true;
		for (int j = 1;j <= m;j++)
		{
			if (c[j])
				ok = false;
		}
		if (ok)
		{
			cout << i;
			return 0;
		}
	}
}