#include <iostream>
using namespace std;
int n,c[22];
void dfs(int i)
{
	if (n + 1 == i)
	{
		int x = 0;
		for (int j = 1;j <= n;j++)
		{
			if (!c[j])
				++x;
		}
		if (n - x == x)
		{
			for (int j = 1;j <= n;j++)
				cout << c[j];
			cout << '\n';
		}
		return;
	}
	c[i] = 0;dfs(i + 1);
	c[i] = 1;dfs(i + 1);
}
int main()
{
	cin >> n;dfs(1);
}