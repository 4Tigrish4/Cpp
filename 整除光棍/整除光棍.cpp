#include <iostream>
using namespace std;
int x,n = 0;long long rem = 0;bool ho = 0;
int main()
{
	cin >> x;
	while (1)
	{
		rem = rem * 10 + 1;n++;
		if (rem >= x)
		{
			cout << rem / x;
			rem = rem % x;
			ho = 1;
		}
		else
		{
			if (ho)
				cout << "0";
		}
		if (rem == 0)
			break;
	}
	cout << " " << n;
}