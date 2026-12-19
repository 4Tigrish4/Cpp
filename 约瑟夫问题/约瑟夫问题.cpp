#include <iostream>
using namespace std;
const int qsize = 1001;
int n,m,q[qsize + 1],front = 1,rear = qsize,x = 0;
int main()
{
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
	{
		rear = rear % qsize + 1;
		q[rear] = i;
	}
	while (rear % qsize + 1 != front)
	{
		int y = q[front];++x;
		front = front % qsize + 1;
		if (x == m)
		{
			cout << y << " ";
			x = 0;
		}
		else
		{
			rear = rear % qsize + 1;
			q[rear] = y;
		}
	}
}