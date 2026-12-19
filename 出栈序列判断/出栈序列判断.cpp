#include <iostream>
using namespace std;
int n,s[100001],top = 0,l = 0;
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
	{
		int x;cin >> x;
		if (top && s[top] == x)
		{
			cout << "pop\n";
			--top;
		}
		else
		{
			for (int j = l + 1;j <= x;j++)
			{
				cout << "push " << j << '\n';
				s[++top] = j;
			}
			cout << "pop\n";
			--top;l = x;
		}
	}
}