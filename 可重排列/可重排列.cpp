#include <iostream>
using namespace std;
int n,m,p[11],a[11],c[88];
void dfs(int i)
{
	if (m + 1 == i)
	{
		for (int j = 1;j <= m;j++)
			cout << c[j] << " ";
		cout << '\n';
		return;
	}
	for (int j = 1;j <= n;j++)
	{
		if (a[j] != p[j])
		{
			c[i] = j;
			++a[j];
			dfs(i + 1);
			--a[j];
		}
	}
}
int main()
{
	cin >> n;m = 0;
	for (int i = 1;i <= n;i++)
		cin >> p[i];
	for (int i = 1;i <= n;i++)
		m += p[i];
	dfs(1);
}