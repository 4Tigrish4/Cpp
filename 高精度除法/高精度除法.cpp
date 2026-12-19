#include <iostream>
using namespace std;
char s[111];int a[111],b,c[111],la,lc,r = 0;
int main()
{
	scanf("%s%d",s + 1,&b);
	la = lc = strlen(s + 1);
	for (int i = 1;i <= la;i++)
		a[i] = s[la - i + 1] - '0';
	for (int i = la;i > 0;i--)
	{
		r = r * 10 + a[i];
		c[i] = r / b;
		r %= b;
	}
	while (c[lc] == 0 && lc > 1)
		lc--;
	for (int i = lc;i > 0;i--)
		cout << c[i];
	cout << '\n' << r;
}