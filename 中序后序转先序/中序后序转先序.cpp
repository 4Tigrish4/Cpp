#include <iostream>
using namespace std;
int n,a[1033],b[1033],c[1033];
void dfs(int l1,int r1,int l2,int r2)
{
	if (l1 > r1)
		return;
	cout << b[r2] << " ";
	int x = c[b[r2]];
	dfs(l1,x - 1,l2,l2 + x - l1 - 1);
	dfs(x + 1,r1,l2 + x - l1,r2 - 1);
}
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i],c[a[i]] = i;
	for (int i = 1;i <= n;i++)
		cin >> b[i];
	dfs(1,n,1,n);
}