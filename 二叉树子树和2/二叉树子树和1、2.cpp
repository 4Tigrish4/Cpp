#include <iostream>
using namespace std;
int n,f[1000001],c[1000001];


struct TreeNode
{
	int l,r,v;
} a[1000001];
void dfs(int p)
{
	f[p] = a[p].v;
	if (a[p].l)
	{
		dfs(a[p].l);
		f[p] += f[a[p].l];
	}
	if (a[p].r)
	{
		dfs(a[p].r);
		f[p] += f[a[p].r];
	}
}

void bfs(int root)
{
	c[1] = root;
	int front = 1,rear = 1;
	while (front <= rear)
	{
		int p = c[front++];
		if (a[p].l)
			c[++rear] = a[p].l;
		if (a[p].r)
			c[++rear] = a[p].r;
	}
	for (int i = n;i;--i)
	{
		int p = c[i];
		f[p] = a[p].v;
		if (a[p].l)
			f[p] += f[a[p].l];
		if (a[p].r)
			f[p] += f[a[p].r];
	}
}


int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i].l >> a[i].r;
	for (int i = 1;i <= n;i++)
		cin >> a[i].v;
	//dfs(1);
	bfs(1);
	for (int i = 1;i <= n;i++)
		cout << f[i] << " ";
}