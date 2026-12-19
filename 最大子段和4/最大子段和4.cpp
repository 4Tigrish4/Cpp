#include <iostream>
using namespace std;
int n,m,a[100001];
long long s[100001],t[100001],ans = -1LL << 60LL,x = 0;
int main()
{
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= n;i++)
		s[i] = s[i - 1] + a[i];
	for (int i = 1;i <= n;i++)
		t[i] = min(t[i - 1],s[i]);
	for (int i = m;i <= n;i++)
		ans = max(ans,s[i] - t[i - m]);
	cout << ans;
}