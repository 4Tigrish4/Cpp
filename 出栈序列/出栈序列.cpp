#include <iostream>
using namespace std;
int n,s[15],top = 0,c[15],len = 0;
void dfs(int i)
{
	if (n + 1 == i && !top)
	{
		for (int j = 1;j <= n;j++)
			cout << c[j] << " ";
		cout << '\n';
		return;
	}
	if (top)
	{
		int x = s[top];
		c[++len] = x;
		--top;dfs(i);
		s[++top] = x;
		--len;
	}
	if (n + 1 != i)
	{
		s[++top] = i;
		dfs(i + 1);
		--top;
	}
}
int main()
{
	cin >> n;dfs(1);
}