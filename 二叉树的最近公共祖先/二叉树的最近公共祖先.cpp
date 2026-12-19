#include <iostream>
#include <algorithm>
using namespace std;
int n,u,v,b[1001],c[1001],l1 = 0,l2 = 0,x = 0;
struct TreeNode
{
	int l,r,fa;
} a[1001];
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
	{
		cin >> a[i].l >> a[i].r;
		if (a[i].l)
			a[a[i].l].fa = i;
		if (a[i].r)
			a[a[i].r].fa = i;
	}
	cin >> u >> v;
	for (;u != 1;u = a[u].fa)
		b[++l1] = u;
	b[++l1] = 1;
	reverse(b + 1,b + l1 + 1);
	for (;v != 1;v = a[v].fa)
		c[++l2] = v;
	c[++l2] = 1;
	reverse(c + 1,c + l2 + 1);
	for (int i = 1;i <= l1 && i <= l2;i++)
	{
		if (b[i] == c[i])
			x = b[i];
		else
			break;
	}
	cout << x;
}