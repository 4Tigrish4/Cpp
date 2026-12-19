#include <iostream>
using  namespace std;
int n;char pw[101][101],dc[101][101],rot[101][101];
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
		cin >> pw[i];
	for (int i = 0;i < n;i++)
		cin >> dc[i];
	string s1;
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
		{
			if (dc[i][j] == '.')
				s1 += pw[i][j];
		}
	}
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
			rot[j][n - 1 - i] = dc[i][j];
	}
	string s2;
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
		{
			if (rot[i][j] == '.')
				s2 += pw[i][j];
		}
	}
	cout << s1 + s2;
}