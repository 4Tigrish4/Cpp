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
		if (!b[j])
		{
			b[j] = true;
			c[i] = j;
			dfs(i + 1);
			b[j] = false;
		}
	}
}
int main()
{
	cin >> n;
	dfs(1);
}