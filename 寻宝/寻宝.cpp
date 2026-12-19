#include <iostream>
using namespace std;
int n,m,stair[10011][111],num[10011][111],pos,ans;
int main()
{
	cin >> n >> m;
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < m;j++)
			cin >> stair[i][j] >> num[i][j];
	}
	cin >> pos;
	for (int i = 0;i < n;i++)
	{
		int x = num[i][pos],t = 0;
		ans = (ans + x) % 20123;
		for (int j = 0;j < m;j++)
			t += stair[i][j];
		x %= t;
		if (x == 0)
			x = t;
		if (stair[i][pos])
			--x;
		while (x)
		{
			pos = (pos + 1) % m;
			if (stair[i][pos])
				--x;
		}
	}
	cout << ans;
}