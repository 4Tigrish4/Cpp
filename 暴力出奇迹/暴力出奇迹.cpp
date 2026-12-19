#include <iostream>
using namespace std;
int k,x,ans = 0;
int main()
{
	cin >> k >> x;
	for (int i = 0;i < k;i++)
	{
		int n,m;cin >> n >> m;
		if (n <= x || m == 1)
			++ans;
	}
	cout << ans;
}