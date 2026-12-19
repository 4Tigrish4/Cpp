#include <iostream>
using namespace std;
int q;char s[66],c[11];
void solve()
{
	cin >> s >> c;
	if (strlen(s) % 2 == 0)
	{
		cout << "NO" << '\n';
		return;
	}
	for (int i = 0;i < strlen(s);i++)
	{
		if (s[i] == c[0])
		{
			cout << "YES" << '\n';
			return;
		}
	}
	cout << "NO" << '\n';
}
int main()
{
	cin >> q;
	for (;q--;)
		solve();
}