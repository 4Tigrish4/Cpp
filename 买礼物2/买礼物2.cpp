#include <iostream>
#include <algorithm>
using namespace std;
int n,k,a[1001];
int main()
{
	cin >> n >> k;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	sort(a + 1,a + n + 1);
	for (int i = 1;i <= n;i++)
	{
		if (k >= a[i])
			k -= a[i];
		else
		{
			cout << i - 1;
			return 0;
		}
	}
	cout << n;
}