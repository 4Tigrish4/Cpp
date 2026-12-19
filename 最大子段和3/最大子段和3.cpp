#include <iostream>
using namespace std;
int n,a[100001];
long long s[100001],ans = -1LL << 60LL,x = 0;
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= n;i++)
		s[i] = s[i - 1] + a[i];
	for (int i = 1;i <= n;i++)
	{
		ans = max(ans,s[i] - x);
		x = min(x,s[i]);
	}
	cout << ans;
}