#include <iostream>
using namespace std;
int n,a[200002],s[200002],top = 0;
bool c[200002] = {false};
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
		cin >> a[i];
	for (int i = n - 1;i >= 0;i--)
		s[++top] = a[i];
	for (int i = 0;i < n;i++)
	{
		int x;cin >> x;
		if (c[x])
			cout << "0 ";
		else
		{
			int cnt = 0;
			while (1)
			{
				int y = s[top--];
				++cnt;c[y] = 1;
				if (y == x)
					break;
			}
			cout << cnt << " ";
		}
	}
}