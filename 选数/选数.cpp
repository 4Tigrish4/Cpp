#include <iostream>
using namespace std;
int n,x,a[22],ans = 2e9;
void dfs(int i,int s)
{
	if (n + 1 == i)
	{
		ans = min(ans,abs(s - x));
		return;
	}
	dfs(i + 1,s);
	dfs(i + 1,s + a[i]);
}
int main()
{
	cin >> n >> x;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	dfs(1,0);cout << ans;
}