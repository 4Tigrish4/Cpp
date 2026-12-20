#include <cstdio>
#include <string.h>
using namespace std;
int n,f[2000011],v[2000011];
char s[2000011];
int dfs(int l,int r)
{
	if (f[r] >= l)
		return (dfs(l,f[r] - 1) + dfs(f[r] + 1,r)) % 10000;
	if (v[r] >= l)
		return (dfs(l,v[r] - 1) * dfs(v[r] + 1,r)) % 10000;
	int v = 0;
	for (int i = l;i <= r;i++)
		v = v * 10 + s[i] - '0';
	return v % 10000;
}
int main()
{
	scanf_s("%s",s + 1,(unsigned)(sizeof(s) - 1));// scanf("%s",s + 1);
	n = strlen(s + 1);
	for (int i = 1;i <= n;i++)
	{
		f[i] = f[i - 1];
		v[i] = v[i - 1];
		if (s[i] == '+')
			f[i] = i;
		if (s[i] == '*')
			v[i] = i;
	}
	printf("%d",dfs(1,n));
}