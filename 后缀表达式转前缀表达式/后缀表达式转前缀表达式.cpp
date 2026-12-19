#include <iostream>
#include <string>
using namespace std;
string s[1001],t;
int n,q[1001],top;


struct TreeNode
{
	int l,r;
} a[1001];
void PostOrder(int p)
{
	cout << s[p] << " ";
	if (a[p].l)
		PostOrder(a[p].l);
	if (a[p].r)
		PostOrder(a[p].r);
}


int main()
{
	while (cin >> t)
		s[++n] = t;
	for (int i = 1;i <= n;i++)
	{
		if (s[i][0] >= '0' && s[i][0] <= '9')
			q[++top] = i;
		else
		{
			a[i].r = q[top--];
			a[i].l = q[top--];
			q[++top] = i;
		}
	}
	PostOrder(n);
}