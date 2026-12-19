#include <iostream>
using namespace std;
int m,s[100001],top = 0;
int main()
{
	cin >> m;
	for (int i = 0;i < m;i++)
	{
		char t[11];cin >> t;
		if (t[0] == 'q')
		{
			int x;cin >> x;
			cout << s[top - x + 1] << '\n';
		}
		else
		{
			if (t[1] == 'u')
			{
				int x;cin >> x;
				s[++top] = x;
			}
			else
				--top;
		}
	}
}