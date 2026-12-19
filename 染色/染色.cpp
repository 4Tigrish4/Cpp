#include <iostream>
using namespace std;
int main()
{
	int n,a,b;cin >> n >> a >> b;
	a + b > n ? cout << n + n - a - b : cout << a + b;
}