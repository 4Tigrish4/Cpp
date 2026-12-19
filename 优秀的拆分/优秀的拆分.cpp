#include <iostream>
using namespace std;
int main()
{
	int n;cin >> n;
	if (n % 2 == 1)
	{
		cout << "-1";
		return 0;
	}
	for (int i = 30;i >= 0;i--)
	{
		if ((n & (1 << i)) != 0)
			cout << (1 << i) << " ";
	}
}