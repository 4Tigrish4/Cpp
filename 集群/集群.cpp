#include <iostream>
#include <algorithm>
using namespace std;
const int MOD = 998244353,MAXN = 200002;
int n,f[MAXN],s[MAXN],idx[MAXN];bool active[MAXN];
long a[MAXN],ans = 0,sumP = 0,p[MAXN],t[MAXN];
int main()
{
	cin >> n;
	for (int i = 1;i <= n;++i)
		cin >> a[i];
	for (int i = 1;i <= n;++i)
	{
		cin >> p[i];
		p[i] %= MOD;
	}
	for (int i = 1;i <= n;++i)
	{
		t[i] = a[i] + 1;
		idx[i] = i;
		f[i] = i;
		s[i] = 1;
		active[i] = false;
	}
	sort(idx + 1,idx + n + 1,[&](int i,int j) {return t[i] < t[j];});
	int i = n;long R = 1000000000LL + 10;
	auto get_root = [&](int x) -> int
	{
		while (f[x] != x)
		{
			f[x] = f[f[x]];
			x = f[x];
		}
		return x;
	};
	while (i >= 1)
	{
		long cur_t = t[idx[i]],dur = R - cur_t;
		if (dur > 0)
		{
			dur %= MOD;
			ans = (ans + (sumP % MOD) * dur) % MOD;
		}
		while (i >= 1 && t[idx[i]] == cur_t)
		{
			int pos = idx[i];
			active[pos] = true;
			sumP = (sumP + p[1]) % MOD;
			if (pos > 1 && active[pos - 1])
			{
				int rt1 = get_root(pos - 1),rt2 = get_root(pos);
				sumP = (sumP - p[s[rt1]] + MOD) % MOD;
				sumP = (sumP - p[s[rt2]] + MOD) % MOD;
				f[rt2] = rt1;s[rt1] += s[rt2];
				sumP = (sumP + p[s[rt1]]) % MOD;
			}
			if (pos < n && active[pos + 1])
			{
				int rt1 = get_root(pos),rt2 = get_root(pos + 1);
				sumP = (sumP - p[s[rt1]] + MOD) % MOD;
				sumP = (sumP - p[s[rt2]] + MOD) % MOD;
				f[rt2] = rt1;s[rt1] += s[rt2];
				sumP = (sumP + p[s[rt1]]) % MOD;
			}
			--i;
		}
		R = cur_t;
	}
	long dur = R - 1;
	if (dur > 0)
	{
		dur %= MOD;
		ans = (ans + (sumP % MOD) * dur) % MOD;
	}
	cout << ans % MOD;
}