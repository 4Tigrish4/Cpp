#include <iostream>
using namespace std;
int main()
{
	int n;cin >> n;
	int ans = n;
	for (int i = 2;i * i <= n;i++)
	{
		if (n % i == 0)
			ans = n / i;
	}
	cout << ans;
}