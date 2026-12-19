#include <iostream>
#include <algorithm>
using namespace std;
int n,m,k[100001],b[100001],L = 0,R = 100000000;
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> k[i] >> b[i];
	cin >> m;
	while (L + 1 < R)
	{
		int M = (L + R) / 2;
		long long y = 0;
		for (int i = 1;i <= n;i++)
		{
			if (b[i] <= M)
				y += (M - b[i]) / k[i] + 1;
		}
		y < m ? L = M : R = M;
	}
	cout << R;
}