#include <iostream>
using namespace std;
int n,m,a[100001];
int main()
{
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= m;i++)
	{
		int x,L = 0,R = n + 1;cin >> x;
		while (L + 1 < R)
		{
			int M = (L + R) / 2;
			a[M] < x ? L = M : R = M;
		}
		R <= n && a[R] == x ? cout << "Yes\n" : cout << "No\n";
	}
}