#include <iostream>
using namespace std;
int n,q,a[1011];
int main()
{
	cin >> n >> q;
	for (int i = 0;i < n;i++)
		cin >> a[i];
	for (int i = 0;i < q;i++)
	{
		int l,b,pw = 1,ans = -1;
		cin >> l >> b;
		for (int j = 0;j < l;j++)
			pw *= 10;
		for (int j = 0;j < n;j++)
		{
			if (a[j] % pw == b && (ans == -1 || a[j] < ans))
				ans = a[j];
		}
		cout << ans << '\n';
	}
}