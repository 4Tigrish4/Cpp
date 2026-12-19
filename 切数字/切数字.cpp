#include <iostream>
using namespace std;
int f(int n)
{
	if (n == 1)
		return 0;
	return f(n / 2) + f(n - n / 2) + n;
}


int main()
{
	int n;cin >> n;
	cout << f(n);
}