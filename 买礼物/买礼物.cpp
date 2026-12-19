#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
	int n,k,p[1001],x = 0;cin >> n >> k;
	for (int i = 1;i <= n;i++)
		cin >> p[i];
	sort(p + 1,p + n + 1,[](const int &x,const int &y) { return x > y; });
	for (int i = 1;i <= n;i++)
	{
		x += p[i];
		if (x >= k)
		{
			cout << i;
			return 0;
		}
	}
	cout << "-1";
}