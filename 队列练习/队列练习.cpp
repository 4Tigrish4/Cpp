#include <iostream>
using namespace std;
int x,k,q[200002],front = 1,rear = 0;
int main()
{
	cin >> x >> k;q[++rear] = x;
	for (int i = 0;i < k;i++)
	{
		q[++rear] = 2 * q[front];
		q[++rear] = 2 * q[front] + 1;
		cout << q[front] << '\n';
		front++;
	}
}