#include <iostream>
using namespace std;
bool is_prime(int x)
{
	for (int i = 2;i <= x - 1;i++)
	{
		if (x % i == 0)
			return 0;
	}
	return 1;
}
int main()
{
	int a,b;cin >> a >> b;
	for (int i = a;i <= b;i++)
	{
		if (is_prime(i) && (i != 1))
			cout << i << '\n';
	}
}