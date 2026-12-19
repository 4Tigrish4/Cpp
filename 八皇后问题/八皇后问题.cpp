#include <iostream>
using namespace std;
int n,c[15];bool b1[15],b2[33],b3[33];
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
		if (!b1[j] && !b2[i + j] && !b3[i - j + n])
		{
			c[i] = j;
			b1[j] = b2[i + j] = b3[i - j + n] = true;
			dfs(i + 1);
			b1[j] = b2[i + j] = b3[i - j + n] = false;
		}
	}
}
int main()
{
	cin >> n;dfs(1);
}