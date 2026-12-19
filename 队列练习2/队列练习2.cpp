#include <iostream>
using namespace std;
int n,m,q[101][1001],front[101],rear[101];
int main()
{
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
		front[i] = 1,rear[i] = 0;
	for (int i = 1;i <= m;i++)
	{
		int id,opt;cin >> id >> opt;
		if (opt == 1)
		{
			int x;cin >> x;
			q[id][++rear[id]] = x;
		}
		else
		{
			if (rear[id] >= front[id])
			{
				cout << q[id][front[id]] << "\n";
				++front[id];
			}
			else
				cout << "error\n";
		}
	}
}