#include <iostream>
using namespace std;
long long mysqrt(long long x)
{
	if (x < 0)
		return -1;
	long long y = sqrt(x);
	y * y == x ? return y : return -1;
}
int main()
{
	int T;cin >> T;
	for (int tc = 0;tc < T;tc++)
	{
		long long n,e,d;cin >> n >> e >> d;
		long long m = n - e * d + 2,y = mysqrt(m * m - 4 * n);
		if (y == -1)
			cout << "NO" << '\n';
		else
		{
			long long p = (m - y) / 2,q = (m + y) / 2;
			p *q == n && p + q == m && p > 0 && q > 0 ? cout << p << " " << q << '\n' : cout << "NO" << '\n';
		}
	}
}