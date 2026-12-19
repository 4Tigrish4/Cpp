#include <iostream>
using namespace std;
int n,m,p[10001],L[101],R[101],alive = 0;
int main()
{
	cin >> n >> m;
	for (int i = 0;i < n;i++)
		cin >> p[i];
	for (int i = 0;i < m;i++)
		cin >> L[i] >> R[i];
	for (int i = 0;i < n;i++)
	{
		bool die = 0;
		for (int j = 0;j < m;j++)
		{
			if (p[i] >= L[j] && p[i] <= R[j])
			{
				die = 1;
				break;
			}
		}
		if (!die)
			alive++;
	}
	cout << alive;
}