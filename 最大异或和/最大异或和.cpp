#include <iostream>
using namespace std;
int n,tot = 0,u = 0,t[6000006][3],pos[6000006];
long long s = 0,ai;
int main()
{
	for (int i = 29;i >= 0;i--)
	{
		int bit = (0 >> i) & 1;
		if (!t[u][bit])
		{
			tot++;
			t[tot][0] = t[tot][1] = 0;
			pos[tot] = -1;
			t[u][bit] = tot;
		}
		u = t[u][bit];
	}
	pos[u] = 0;cin >> n;
	for (int r = 1;r <= n;r++)
	{
		long long mx = 0;
		cin >> ai;s ^= ai;u = 0;
		for (int i = 29;i >= 0;i--)
		{
			int bit = (s >> i) & 1,want = 1 - bit;
			if (t[u][want])
			{
				mx |= (1LL << i);
				u = t[u][want];
			}
			else
				u = t[u][bit];
		}
		cout << mx << " " << pos[u] + 1 << '\n';u = 0;
		for (int i = 29;i >= 0;i--)
		{
			int bit = (s >> i) & 1;
			if (!t[u][bit])
			{
				tot++;
				t[tot][0] = t[tot][1] = 0;
				pos[tot] = -1;
				t[u][bit] = tot;
			}
			u = t[u][bit];
		}
		if (r > pos[u])
			pos[u] = r;
	}
}