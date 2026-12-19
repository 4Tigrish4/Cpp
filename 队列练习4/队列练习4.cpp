#include <iostream>
using namespace std;
int n,q[101],front = 1,rear = 0;
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
	{
		int opt,x;cin >> opt >> x;
		if (opt == 1)
			q[++rear] = x;
		else
		{
			int total = 0;
			while (rear >= front)
			{
				int y = q[front];
				++front;++total;
				if (x == y)
					break;
			}
			cout << total << "\n";
		}
	}
}