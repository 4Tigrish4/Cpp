#include <iostream>
using namespace std;
char c1[111],c2[111];
int a[111],b[111],c[222],t = 0;
int main()
{
	cin >> c1 >> c2;
	int la = strlen(c1),lb = strlen(c2),lc = la + lb;
	for (int i = 0;i < la;i++)
		a[i] = c1[la - i - 1] - '0';
	for (int i = 0;i < lb;i++)
		b[i] = c2[lb - i - 1] - '0';
	for (int i = 0;i < la;i++)
	{
		for (int j = 0;j < lb;j++)
		{
			c[i + j] += a[i] * b[j] + t;
			t = c[i + j] / 10;
			c[i + j] %= 10;
		}
		c[lb + i] = t;t = 0;
	}
	while (c[lc] == 0 && lc > 0)
		lc--;
	for (int i = lc;i >= 0;i--)
		cout << c[i];
}