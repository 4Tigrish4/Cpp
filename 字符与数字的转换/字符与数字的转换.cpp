#include <iostream>
using namespace std;
int n;char a[101];
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
		cin >> a[i];
	for (int i = 0;i < n;i++)
		cout << (int)a[i] - '0' << '\n';
}