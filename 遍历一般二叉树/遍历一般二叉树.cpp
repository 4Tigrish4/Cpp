#include <iostream>
using namespace std;
int n;


struct TreeNode
{
	int l,r;
} a[1033];
void PreOrder(int p)
{
	cout << p << " ";
	if (a[p].l)
		PreOrder(a[p].l);
	if (a[p].r)
		PreOrder(a[p].r);
}
void InOrder(int p)
{
	if (a[p].l)
		InOrder(a[p].l);
	cout << p << " ";
	if (a[p].r)
		InOrder(a[p].r);
}
void PostOrder(int p)
{
	if (a[p].l)
		PostOrder(a[p].l);
	if (a[p].r)
		PostOrder(a[p].r);
	cout << p << " ";
}


int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i].l >> a[i].r;
	PreOrder(1);cout << '\n';
	InOrder(1);cout << '\n';
	PostOrder(1);
}