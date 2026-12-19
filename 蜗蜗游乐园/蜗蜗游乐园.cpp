#include <iostream>
using namespace std;
int n,k,x[2002];
long long a[2002][2002],L = 0,R = (long long)(1e11) + 1;
int calc(long long y)
{
	int cnt = 0;
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < x[i];j++)
		{
			if (a[i][j] < y)
				++cnt;
			else
				break;
		}
	}
	return cnt;
}
int main()
{
	cin >> n >> k;
	for (int i = 0;i < n;i++)
	{
		cin >> x[i];
		for (int j = 0;j < x[i];j++)
			cin >> a[i][j];
	}
	while (L + 1 < R)
	{
		long long M = (L + R) / 2;
		calc(M) <= k ? L = M : R = M;
	}
	cout << L;
}