#include <iostream>
#include <algorithm>
using namespace std;
int n,total_div,cnt_tmp,buc[4004];
long long a[2002],total,divs[505],ans[2002],pre[4004],modv[4004],tmp[4004];
int binary_search(long long val)
{
	int L = 0,R = cnt_tmp;
	while (L < R)
	{
		int M = (L + R) / 2;
		tmp[M] >= val ? R = M : L = M + 1;
	}
	return L;
}
int main()
{
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		cin >> a[i];
		total += a[i];
	}
	for (long long i = 1;i * i <= total;i++)
	{
		if (total % i == 0)
		{
			divs[total_div++] = i;
			if (i != total / i)
				divs[total_div++] = total / i;
		}
	}
	sort(divs,divs + total_div);
	reverse(divs,divs + total_div);
	for (int i = 0;i < n;i++)
		ans[i] = 1;
	for (int i = 0;i < total_div;i++)
	{
		int best = 0,len = 2 * n + 1;
		long long g = divs[i];pre[0] = 0;
		for (int j = 1;j <= 2 * n;j++)
			pre[j] = pre[j - 1] + a[(j - 1) % n];
		for (int j = 0;j < len;j++)
		{
			modv[j] = pre[j] % g;
			tmp[j] = modv[j];
		}
		sort(tmp,tmp + len);cnt_tmp = 1;
		for (int j = 1;j < len;j++)
		{
			if (tmp[j] != tmp[cnt_tmp - 1])
			{
				tmp[cnt_tmp] = tmp[j];
				cnt_tmp++;
			}
		}
		memset(buc,0,sizeof(buc));
		for (int j = 1;j <= n;j++)
			buc[binary_search(modv[j])]++;
		for (int j = 0;j < n;j++)
		{
			best = max(best,buc[binary_search(modv[j])]);
			buc[binary_search(modv[j + 1])]--;
			buc[binary_search(modv[j + n + 1])]++;
		}
		for (int j = 1;j <= best;j++)
		{
			int pos = j - 1;
			if (pos >= n)
				continue;
			if (ans[pos] == 1)
				ans[pos] = (int)g;
		}
	}
	for (int i = 0;i < n;i++)
		cout << ans[i] << '\n';
}