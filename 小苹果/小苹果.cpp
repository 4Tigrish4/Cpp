#include <iostream>
using namespace std;
int n,ans1 = 0,ans2 = 0;
int main()
{
	cin >> n;
	while (n)
	{
		++ans1;
		if (!ans2 && n % 3 == 1)
			ans2 = ans1;
		n -= (n - 1) / 3 + 1;
	}
	cout << ans1 << " " << ans2;
}