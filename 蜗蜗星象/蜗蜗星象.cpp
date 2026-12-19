#include <iostream>
using namespace std;
int n,a[55];bool special = true;
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
		cin >> a[i];
	for (int i = 0;i < n - 1;i++)
	{
		if (abs(a[i] - a[i + 1]) != 5 && abs(a[i] - a[i + 1]) != 7)
		{
			special = false;
			break;
		}
	}
	special ? cout << "YES" : cout << "NO";
}