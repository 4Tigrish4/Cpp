#include <iostream>
using namespace std;
int n,m = 0,ans = 0;
struct ticket
{
	int t,price;
} a[100011];
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		int g,price,t;
		cin >> g >> price >> t;
		if (g == 0)
		{
			ans += price;
			a[m].t = t;
			a[m].price = price;
			m++;
		}
		else
		{
			int ptr = 0,id = -1;
			for (int j = 0;j < m;j++)
			{
				if (t - a[j].t <= 45)
					a[ptr++] = a[j];
			}
			m = ptr;
			for (int j = 0;j < m;j++)
			{
				if (a[j].price >= price)
				{
					id = j;
					break;
				}
			}
			if (id != -1)
			{
				for (int j = id;j < m - 1;j++)
					a[j] = a[j + 1];
				m--;
			}
			else
				ans += price;
		}
	}
	cout << ans;
}