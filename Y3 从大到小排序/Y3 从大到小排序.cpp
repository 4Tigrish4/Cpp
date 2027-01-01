#include <iostream>
using namespace std;


struct TreeNode
{
	int l,r,v;
} a[1001];
void dfs(int v)
{
	if (a[v].r)
		dfs(a[v].r);
	cout << a[v].v << " ";
	if (a[v].l)
		dfs(a[v].l);
}


int main()
{
	int n;cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i].v;
	for (int i = 2;i <= n;i++)
	{
		int v = 1;
		while (true)
		{
			if (a[i].v <= a[v].v)
			{
				if (a[v].l)
					v = a[v].l;
				else
				{
					a[v].l = i;
					break;
				}
			}
			else
			{
				if (a[v].r)
					v = a[v].r;
				else
				{
					a[v].r = i;
					break;
				}
			}
		}
	}
	dfs(1);
}