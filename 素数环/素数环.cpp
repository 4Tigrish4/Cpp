#include <iostream>
using namespace std;
int n,c[15];bool b[15];
bool isPrime(int x)
{
	if (x < 2)
		return false;
	for (int i = 2;i * i <= x;i++)
	{
		if (x % i == 0)
			return false;
	}
	return true;
}
void dfs(int i)
{
	if (n == i)
	{
		if (isPrime(c[n - 1] + c[0]))
		{
			for (int j = 0;j < n;j++)
				cout << c[j] << " ";
			cout << '\n';
		}
		return;
	}
	for (int j = 1;j <= n;j++)
	{
		if (!b[j])
		{
			if (i > 0 && !isPrime(c[i - 1] + j))
				continue;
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
	dfs(0);
}