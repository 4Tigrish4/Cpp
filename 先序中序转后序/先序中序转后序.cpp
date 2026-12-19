#include <iostream>
using namespace std;
int n,a[1033],b[1033];
void dfs(int l1,int r1,int l2,int r2)
{
	if (l1 > r1)
		return;
	if (l1 == r1)
	{
		cout << a[l1] << " ";
		return;
	}
	int x;
	for (int i = l2;i <= r2;i++)
	{
		if (b[i] == a[l1])
		{
			x = i;
			break;
		}
	}
	dfs(l1 + 1,l1 - l2 + x,l2,x - 1);
	dfs(l1 - l2 + x + 1,r1,x + 1,r2);
	cout << a[l1] << " ";
}
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= n;i++)
		cin >> b[i];
	dfs(1,n,1,n);
}