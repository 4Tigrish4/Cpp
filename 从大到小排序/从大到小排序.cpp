#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
	int n,a[1001];cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	sort(a + 1,a + n + 1,[](const int &x,const int &y) { return x > y; });
	for (int i = 1;i <= n;i++)
		cout << a[i] << " ";
}