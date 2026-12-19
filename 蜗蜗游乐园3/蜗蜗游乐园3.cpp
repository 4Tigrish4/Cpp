#include <iostream>
using namespace std;
int n,front = 1,rear = 0,q[200002];
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		int op;
		cin >> op;
		if (op == 1)
		{
			int x;
			cin >> x;
			q[++rear] = x;
		}
		else
			op == 2 ? (front > rear ? cout << "Invalid\n" : cout << q[front++] << '\n') : (front > rear ? cout << "Invalid\n" : cout << q[(front + rear) / 2] << '\n');
	}
}