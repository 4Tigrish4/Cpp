#include <iostream>
using namespace std;
int q,n,a[200002];
int main()
{
	cin >> q;
	while (q--)
	{
		int cnt = 0;
		long long sum = 0;
		cin >> n;
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i];
			sum += a[i];
		}
		sum /= n;
		for (int i = 1;i <= n;i++)
		{
			if (a[i] == sum)
				++cnt;
		}
		cout << cnt << '\n';
		for (int i = 1;i <= n;i++)
		{
			if (a[i] == sum)
				cout << i << " ";
		}
		cout << '\n';
	}
}