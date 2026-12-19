#include <iostream>
using namespace std;
const int qsize = 1001;
int m,q[qsize + 1],front = 1,rear = qsize;
int main()
{
	cin >> m;
	while (m--)
	{
		string s;cin >> s;
		if (s == "push")
		{
			int x;cin >> x;
			rear = rear % qsize + 1;
			q[rear] = x;
		}
		else
		{
			if (s == "pop")
				front = front % qsize + 1;
			else
			{
				int k;cin >> k;
				qsize - front + 1 >= k ? cout << q[front + k - 1] << '\n' : cout << q[k - (qsize - front + 1)] << '\n';
			}
		}
	}
}