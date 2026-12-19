#include <iostream>
using namespace std;
int n,m,len = 1,num[2002],res[4004];
int main()
{
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
	{
		int t;char s[202];long long cur = 0;
		cin >> t >> s;int ls = strlen(s);
		for (int j = 0;j < ls;j++)
		{
			char c = s[j];int v;
			c >= '0' && c <= '9' ? v = c - '0' : (c >= 'A' && c <= 'Z' ? v = c - 'A' + 10 : v = c - 'a' + 36);
			cur = cur * t + v;
		}
		long long carry = cur;
		for (int j = 0;j < len && carry > 0;j++)
		{
			long long sum = num[j] + carry;
			num[j] = sum % 1000000000;
			carry = sum / 1000000000;
		}
		while (carry > 0)
		{
			num[len++] = carry % 1000000000;
			carry /= 1000000000;
		}
	}
	int lr = 0;
	while (!(len == 1 && num[0] == 0))
	{
		long long rem = 0;
		for (int i = len - 1;i >= 0;i--)
		{
			long long total = rem * 1000000000 + num[i];
			num[i] = (int)(total / m);
			rem = total % m;
		}
		res[lr++] = (int)rem;
		while (len > 1 && num[len - 1] == 0)
			len--;
	}
	if (lr == 0)
	{
		cout << "0";
		return 0;
	}
	for (int i = lr - 1;i >= 0;i--)
	{
		int v = res[i];char ch;
		v < 10 ? ch = '0' + v : (v < 36 ? ch = 'A' + (v - 10) : ch = 'a' + (v - 36));
		cout << ch;
	}
}