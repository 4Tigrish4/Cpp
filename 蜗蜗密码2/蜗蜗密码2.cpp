#include <iostream>
using namespace std;
int n,m,r[2002][26],c[2002][26];
char s[2002][2002];
int main()
{
	cin >> n >> m;
	for (int i = 0;i < n;i++)
		cin >> s[i];
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < m;j++)
		{
			++r[i][s[i][j] - 'a'];
			++c[j][s[i][j] - 'a'];
		}
	}
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < m;j++)
		{
			if (r[i][s[i][j] - 'a'] == 1 && c[j][s[i][j] - 'a'] == 1)
				cout << s[i][j];
		}
	}
}