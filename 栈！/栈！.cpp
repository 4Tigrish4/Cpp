#include <iostream>
using namespace std;
int n,q[101],top = 0;
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		int opt;cin >> opt;
		if (opt == 1)
		{
			int x;cin >> x;
			q[++top] = x;
		}
		else
		{
			int k;cin >> k;
			if (top < k)
				cout << "-1\n";
			else
			{
				for (int t = 0;t < k;t++)
					cout << q[top--] << " ";
				cout << '\n';
			}
		}
	}
}