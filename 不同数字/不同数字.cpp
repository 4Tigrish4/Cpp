#include <iostream>
#include <algorithm>
using namespace std;
int n,q,d[100001],b[100010],cur = 0,ans = 1;
int main()
{
	cin >> n >> q;
	for (int i = 1;i <= q;i++)
	{
		int l,r,x;
		cin >> l >> r >> x;
		d[l] += x;
		d[r + 1] -= x;
	}
	for (int i = 1;i <= n;i++)
	{
		cur += d[i];
		b[i] = cur;
	}
	sort(b + 1,b + n + 1);
	for (int i = 2;i <= n;i++)
	{
		if (b[i] != b[i - 1])
			++ans;
	}
	cout << ans;
}