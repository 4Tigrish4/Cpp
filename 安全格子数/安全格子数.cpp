#include <iostream>
using namespace std;
int n,m,h,k,mx[22],my[22],mz[22],tn = 0,sn = 0;
int main()
{
	cin >> n >> m >> h >> k;
	for (int z = 0;z < h;z++)
	{
		for (int x = 0;x < n;x++)
		{
			for (int y = 0;y < m;y++)
			{
				int v;cin >> v;
				if (v == 1)
				{
					mx[tn] = x;
					my[tn] = y;
					mz[tn] = z;
					++tn;
				}
			}
		}
	}
	for (int x = 0;x < n;x++)
	{
		for (int y = 0;y < m;y++)
		{
			for (int z = 0;z < h;z++)
			{
				bool ok = true;
				for (int i = 0;i < tn;i++)
				{
					if (abs(x - mx[i]) + abs(y - my[i]) + abs(z - mz[i]) <= k)
					{
						ok = false;
						break;
					}
				}
				if (ok)
					++sn;
			}
		}
	}
	cout << sn;
}