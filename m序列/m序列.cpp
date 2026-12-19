#include <iostream>
using namespace std;
int n,m,c[22];
void dfs(int i)
{
	if (i != 1)
	{
		for (int j = 1;j < i;j++)
			cout << c[j] << " ";
		cout << '\n';
	}
	if (i == n + 1)
		return;
	for (int j = 1;j <= m;j++)
	{
		c[i] = j;
		dfs(i + 1);
	}
}
int main()
{
	cin >> n >> m;dfs(1);
}