#include <iostream>
using namespace std;
int main()
{
	int n,p = 0,x = 0;cin >> n;
	for (int i = 0;i < n;i++)
	{
		int a;cin >> a;
		a == -1 && p < 1 ? x++ : (a == -1 && p > 0 ? p-- : p += a);
	}
	cout << x;
}