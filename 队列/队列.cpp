#include <iostream>
using namespace std;
int m,q[100001],front = 1,rear = 0;
int main()
{
	cin >> m;
	for (int i = 0;i < m;i++)
	{
		string cz;cin >> cz;
		if (cz == "push")
		{
			int x;cin >> x;
			q[++rear] = x;
		}
		else
		{
			if (cz == "pop")
				front++;
			else
			{
				int k;cin >> k;
				cout << q[front + k - 1] << '\n';
			}
		}
	}
}