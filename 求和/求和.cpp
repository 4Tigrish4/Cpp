#include <iostream>
using namespace std;
int n,m,num[100001],c[100001],ans = 0,a1[100001][3],a2[100001][3],a3[100001][3],a4[100001][3];
int main()
{
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
		cin >> num[i];
	for (int i = 1;i <= n;i++)
		cin >> c[i];
	for (int i = 1;i <= n;i++)
	{
		int y = i % 2;
		ans += a1[c[i]][y];ans %= 10007;
		ans += a2[c[i]][y] * num[i];ans %= 10007;
		ans += a3[c[i]][y] * i;ans %= 10007;
		ans += a4[c[i]][y] * i % 10007 * num[i] % 10007;ans %= 10007;
		a1[c[i]][y] += 1LL * i * num[i] % 10007;a1[c[i]][y] %= 10007;
		a2[c[i]][y] += i;a2[c[i]][y] %= 10007;
		a3[c[i]][y] += num[i];a3[c[i]][y] %= 10007;
		a4[c[i]][y]++;a4[c[i]][y] %= 10007;
	}
	cout << ans;
}