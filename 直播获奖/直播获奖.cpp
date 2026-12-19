#include <iostream>
using namespace std;
int n,w,a[100011],cnt[666];
int main()
{
	cin >> n >> w;
	for (int i = 0;i < n;i++)
		cin >> a[i];
	for (int i = 1;i <= n;i++)
	{
		int num = a[i - 1],k = max(1,i * w / 100),s = 0,ans = 0;
		cnt[num]++;
		for (int j = 600;j >= 0;j--)
		{
			if (s + cnt[j] >= k)
			{
				ans = j;
				break;
			}
			s += cnt[j];
		}
		cout << ans << " ";
	}
}