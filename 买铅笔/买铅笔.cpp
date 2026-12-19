#include <iostream>
using namespace std;
int n,a1,a2,a3,b1,b2,b3;
int calc(int x,int y)
{
	int z = n / x;
	if (n % x != 0)
		z++;
	return z * y;
}
int main()
{
	cin >> n >> a1 >> b1 >> a2 >> b2 >> a3 >> b3;
	cout << min(min(calc(a1,b1),calc(a2,b2)),calc(a3,b3));
}