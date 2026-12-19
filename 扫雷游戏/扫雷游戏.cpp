#include <iostream>
using namespace std;
int n,m,ans[111][111];
char a[111][111];
int main()
{
	cin >> n >> m;;
	for (int i = 0;i < n;i++)
		cin >> a[i];
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < m;j++)
		{
			if (a[i][j] == '*')
			{
				ans[i][j] = -1;
				continue;
			}
			for (int dx = -1;dx <= 1;dx++)
			{
				for (int dy = -1;dy <= 1;dy++)
				{
					if (dx == 0 && dy == 0)
						continue;
					int x = i + dx,y = j + dy;
					if (x >= 0 && x < n && y >= 0 && y < m)
					{
						if (a[x][y] == '*')
							ans[i][j]++;
					}
				}
			}
		}
	}
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < m;j++)
			ans[i][j] == -1 ? cout << "*" : cout << ans[i][j];
		cout << '\n';
	}
}