#include <iostream>
using namespace std;
int n,c[55];
void dfs(int i,int s)
{
	if (s == 0)
	{
		for (int j = 1;j < i;j++)
			cout << c[j] << " ";
		cout << '\n';
		return;
	}
	for (int j = c[i - 1];j <= s;j++)
	{
		c[i] = j;
		dfs(i + 1,s - j);
	}
}
int main()
{
	cin >> n;
	c[0] = 1;
	dfs(1,n);
}