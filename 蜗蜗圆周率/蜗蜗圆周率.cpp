#include <iostream>
using namespace std;
char s[33],t[] = "314159265358979323846264338327";
int main()
{
	int q;cin >> q;
	while (q--)
	{
		int cnt = 0;cin >> s;
		for (int i = 0;i < (int)strlen(s);i++)
		{
			if (s[i] == t[i])
				++cnt;
			else
				break;
		}
		cout << cnt << '\n';
	}
}