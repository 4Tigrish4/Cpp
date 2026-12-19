#include <iostream>
using namespace std;
int n,a[111][111],k = 1;
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
		{
			a[i][j] = k;
			k++;
		}
	}
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
			cout << a[i][j] << " ";
		cout << '\n';
	}
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
			cout << a[j][i] << " ";
		cout << '\n';
	}
}