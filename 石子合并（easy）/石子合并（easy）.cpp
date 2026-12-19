#include <iostream>
using namespace std;
int n,a[11];
int solve(int l,int r)
{
	if (l == r)
		return 0;
	int sum = 0,v = 1 << 30;
	for (int i = l;i <= r;i++)
		sum += a[i];
	for (int m = l;m < r;m++)
		v = min(v,solve(l,m) + solve(m + 1,r));
	return v + sum;
}
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	cout << solve(1,n);
}