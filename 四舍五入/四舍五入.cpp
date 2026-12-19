#include <iostream>
using namespace std;
int k,a[22],m = 0;long long x;
int main()
{
	cin >> x >> k;
	while (x)
	{
		a[++m] = x % 10;
		x /= 10;
	}
	for (int i = 1;i <= k;i++)
	{
		if (a[i] > 4)
		{
			a[i + 1]++;
			if (i == m)
				m++;
		}
		a[i] = 0;
		for (int j = i;j < m;j++)
		{
			if (a[j] > 9)
			{
				a[j + 1]++;
				a[j] -= 10;
				if (j == m)
					m++;
			}
		}
	}
	while (m > 1 && !a[m])
		m--;
	for (int i = m;i;--i)
		cout << a[i];
}