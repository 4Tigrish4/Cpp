#include <iostream>
using namespace std;
char s[111];int a[111],b,c[111];
int main()
{
	scanf("%s%d",s + 1,&b);
	int la = strlen(s + 1),lc = la;
	for (int i = 1;i <= la;i++)
		a[i] = s[la - i + 1] - '0';
	c[1] = a[1] + b;
	for (int i = 1;i <= lc;i++)
	{
		c[i + 1] = a[i + 1] + c[i] / 10;
		c[i] %= 10;
	}
	if (c[lc + 1] > 0)
		lc++;
	for (int i = lc;i >= 1;i--)
		printf("%d",c[i]);
}