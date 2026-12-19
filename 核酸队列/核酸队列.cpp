#include <iostream>
using namespace std;
int n,q[101],front = 1,rear = 0;
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		int opt;cin >> opt;
		if (opt == 1)
		{
			char name[11];
			cin >> name;
			q[++rear] = name[0];
		}
		else
		{
			for (int j = 0;j < 9 && rear >= front;j++)
			{
				cout << (char)q[front] << " ";
				front++;
			}
			cout << '\n';
		}
	}
}