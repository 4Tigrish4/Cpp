#include <iostream>
using namespace std;
int a,b;unsigned long long res = 1;
int main()
{
	cin >> a >> b;
	for (int i = 0;i < b;i++)
	{
		res *= a;
		if (res > 1000000000)
			break;
	}
	res > 1000000000 ? cout << "-1" : cout << res;
}