#include <iostream>
using namespace std;
int n,c[11];
void dfs(int i)
{
	if (n + 1 == i)
	{
		for (int j = 1;j <= n;j++)
			cout << c[j];
		cout << '\n';
		return;
	}
	c[i] = 0;dfs(i + 1);
	c[i] = 1;dfs(i + 1);
}
int main()
{
	cin >> n;dfs(1);
}