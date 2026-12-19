#include <iostream>
using namespace std;
int n,c[1033];


struct TreeNode
{
	int l,r,d;
} a[1033];

void dfs(int p)
{
	if (a[p].l)
	{
		a[a[p].l].d = a[p].d + 1;
		dfs(a[p].l);
	}
	if (a[p].r)
	{
		a[a[p].r].d = a[p].d + 1;
		dfs(a[p].r);
	}
}

void bfs(int root)
{
	a[root].d = 1;
	c[1] = root;
	int front = 1,rear = 1;
	while (front <= rear)
	{
		int p = c[front++];
		if (a[p].l)
		{
			a[a[p].l].d = a[p].d + 1;
			c[++rear] = a[p].l;
		}
		if (a[p].r)
		{
			a[a[p].r].d = a[p].d + 1;
			c[++rear] = a[p].r;
		}
	}
}


int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i].l >> a[i].r;
	//a[1].d = 1;dfs(1);
	bfs(1);
	for (int i = 1;i <= n;i++)
		cout << a[i].d << " ";
}