#include <iostream>
using namespace std;
int n,c[11];bool b[11] = {false};
void dfs(int i)
{
	if (n + 1 == i)
	{
		for (int j = 1;j <= n;j++)
			cout << c[j] << " ";
		cout << '\n';
		return;
	}
	for (int j = 1;j <= n;j++)
	{
		if (!b[j] && j != c[i - 1] + 1)
		{
			c[i] = j;
			b[j] = true;
			dfs(i + 1);
			b[j] = false;
		}
	}
}
int main()
{
	cin >> n;
	c[0] = -1;dfs(1);
}