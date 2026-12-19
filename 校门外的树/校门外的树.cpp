#include <iostream>
#include <string>
using namespace std;
int l,m,ans = 0;bool b[10001] = {false};
int main()
{
	cin >> l >> m;
	for (int i = 1;i <= m;i++)
	{
		int u,v;cin >> u >> v;
		for (int j = u;j <= v;j++)
			b[j] = true;
	}
	for (int i = 0;i <= l;i++)
	{
		if (!b[i])
			ans++;
	}
	cout << ans;
}