#include <iostream>
using namespace std;
int n,a[100001],b[100001],st[22][100001],lg[100001];
int query(int l,int r)
{
	int k = lg[r - l + 1];
	return max(st[k][l],st[k][r - (1 << k) + 1]);
}
int main()
{
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i] >> b[i];
	lg[1] = 0;
	for (int i = 2;i <= n;i++)
		lg[i] = lg[i / 2] + 1;
	for (int i = 1;i <= n;i++)
		st[0][i] = b[i];
	for (int j = 1;j < 22;j++)
	{
		for (int i = 1;i + (1 << j) - 1 <= n;i++)
			st[j][i] = max(st[j - 1][i],st[j - 1][i + (1 << (j - 1))]);
	}
	for (int i = 1;i <= n;i++)
	{
		int L = 1,R = n,pos = n + 1;
		while (L <= R)
		{
			int M = (L + R) / 2;
			if (a[M] >= i)
			{
				pos = M;
				R = M - 1;
			}
			else
				L = M + 1;
		}
		cout << query(pos,i) << '\n';
	}
}