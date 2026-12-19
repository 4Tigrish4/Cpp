#include <iostream>
using namespace std;
int n,a[100001];long long k,L = 1,R = 1e14;
int main()
{
	cin >> n >> k;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	while (L + 1 < R)
	{
		long long M = (L + R) / 2,y = 0;
		for (int i = 1;i <= n;i++)
		{
			if (a[i] <= M)
				y += M - a[i];
		}
		y <= k ? L = M : R = M;
	}
	cout << L;
}
