#include <iostream>
using namespace std;
int n,m,v[22],w[22],ans = 0;
void dfs(int i,int sumv,int sumw)
{
	if (sumv > m)
		return;
	if (n + 1 == i)
	{
		ans = max(ans,sumw);
		return;
	}
	dfs(i + 1,sumv,sumw);
	dfs(i + 1,sumv + v[i],sumw + w[i]);
}
int main()
{
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
		cin >> v[i] >> w[i];
	dfs(1,0,0);cout << ans;
}