#include <iostream>
using namespace std;
int a[2002],n,x;
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
	{
		cin >> x;
		a[x + 1000]++;
	}
	for (int i = 0;i <= 2000;i++)
	{
		for (int j = 1;j <= a[i];j++)
			cout << i - 1000 << " ";
	}
}