#include <iostream>
using namespace std;
char s[101];int a[101],b,c[101],la,lc;
int main()
{
	cin >> s >> b;
	la = lc = strlen(s + 1);
	for (int i = 1;i <= la;i++)
		a[i] = s[la - i + 1] - '0';
	for (int i = 1;i <= lc;i++)
	{
		c[i] += a[i] * b;
		c[i + 1] = c[i] / 10;
		c[i] %= 10;
	}
	while (c[lc + 1] > 0)
	{
		lc++;
		c[lc + 1] = c[lc] / 10;
		c[lc] %= 10;
	}
	for (int i = lc;i >= 1;i--)
		cout << c[i];
}