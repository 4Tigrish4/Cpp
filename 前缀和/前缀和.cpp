#include <iostream>
using namespace std;
int n,m,l,r,a[100001];
long long s[100001];
int main()
{
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= n;i++)
		s[i] = s[i - 1] + a[i];
	for (int i = 1;i <= m;i++)
	{
		cin >> l >> r;
		cout << s[r] - s[l - 1] << '\n';
	}
}