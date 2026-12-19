#include <iostream>
#include <string>
using namespace std;
string s[1001],t;
int n,q[1001],top;
const int P = 1e9 + 7;
int main()
{
	while (cin >> t)
		s[++n] = t;
	for (int i = n;i;--i)
	{
		if (s[i][0] >= '0' && s[i][0] <= '9')
			q[++top] = stoi(s[i]);
		else
		{
			int x = q[top--],y = q[top--];
			if (s[i] == "+")
				q[++top] = (x + y) % P;
			else
			{
				if (s[i] == "-")
					q[++top] = (x - y + P) % P;
				else
					q[++top] = (long long)x * y % P;
			}
		}
	}
	cout << q[1];
}