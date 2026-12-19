#include <iostream>
using namespace std;
int n,q,a[100001];long long x;
int main()
{
	cin >> q;
	while (q--)
	{
		cin >> n >> x;
		for (int i = 1;i <= n;i++)
			cin >> a[i];
		long long ans = a[1];
		for (int i = 1;i < n;i++)
			ans = max(ans,(long long)a[i + 1] - a[i]);
		cout << max(ans,(x - a[n]) * 2) << '\n';
	}
}