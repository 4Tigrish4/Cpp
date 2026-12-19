#include <iostream>
using namespace std;
long long val[200002];
int a[200002],c[200002];
int main()
{
	int n,k,l = 1;cin >> n >> k;
	long long sumc = 0,mk = 0,cur = 0;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= n;i++)
	{
		cin >> c[i];
		sumc += c[i];
		val[a[i]] += c[i];
	}
	for (int r = 1;r <= n;++r)
	{
		cur += val[r];
		while (r - l > k)
		{
			cur -= val[l];
			l++;
		}
		if (cur > mk)
			mk = cur;
	}
	cout << sumc - mk;
}