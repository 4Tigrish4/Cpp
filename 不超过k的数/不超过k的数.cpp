#include <iostream>
#include <algorithm>
using namespace std;
int n,m,a[100001];
int main()
{
	cin >> n >> m;
	for (int i = 0;i < n;i++)
		cin >> a[i];
	sort(a,a + n);
	while (m--)
	{
		int k,L = 0,R = n;
		cin >> k;
		while (L < R)
		{
			int M = (L + R) / 2;
			a[M] > k ? R = M : L = M + 1;
		}
		cout << L << '\n';
	}
}