#include <iostream>
using namespace std;
int main()
{
	int a[11],t,ans = 0;
	for (int i = 0;i < 10;i++)
		cin >> a[i];
	cin >> t;t += 30;
	for (int i = 0;i < 10;i++)
	{
		if (a[i] <= t)
			ans++;
	}
	cout << ans;
}