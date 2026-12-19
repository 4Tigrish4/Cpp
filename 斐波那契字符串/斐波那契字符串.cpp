#include <iostream>
using namespace std;
string f(int n)
{
	if (n == 1)
		return "a";
	if (n == 2)
		return "b";
	return f(n - 1) + f(n - 2);
}


int main()
{
	int n;cin >> n;
	cout << f(n);
}