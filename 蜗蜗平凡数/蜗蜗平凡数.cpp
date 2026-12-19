#include <iostream>
using namespace std;
int q,l,r,a[1000001],s[1000001],b[11];
bool check(int x)
{
	int m = 0;
	while (x != 0)
	{
		b[++m] = x % 10;
		x /= 10;
	}
	for (int i = 1,j = m;i < j;i++,j--)
		swap(b[i],b[j]);
	for (int i = 3;i <= m;i += 2)
	{
		if (b[i] != b[1])
			return false;
	}
	for (int i = 2;i <= m;i += 2)
	{
		if (b[i])
			return false;
	}
	return true;
}
int main()
{
	for (int i = 0;i < 1000000;i++)
		check(i) ? a[i] = 1 : a[i] = 0;
	for (int i = 1;i <= 1000000;i++)
		s[i] = s[i - 1] + a[i];
	cin >> q;
	while (q--)
	{
		cin >> l >> r;
		cout << s[r] - s[l - 1] << '\n';
	}
}