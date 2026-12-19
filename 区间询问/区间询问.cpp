#include <iostream>
using namespace std;
int a[101];
int fmax(int r,int l)
{
	int ans = a[l];
	for (int i = l + 1;i <= r;i++)
	{
		if (a[i] > ans)
			ans = a[i];
	}
	return ans;
}
int fmin(int r,int l)
{
	int ans = a[l];
	for (int i = l + 1;i <= r;i++)
	{
		if (a[i] < ans)
			ans = a[i];
	}
	return ans;
}
int main()
{
	int n,m,opt,l,r;cin >> n >> m;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= m;i++)
	{
		cin >> opt >> l >> r;
		if (opt == 1)
			cout << '\n' << fmin(r,l);
		if (opt == 2)
			cout << '\n' << fmax(r,l);
	}
}