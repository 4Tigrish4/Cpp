#include <iostream>
using namespace std;
int main()
{
	int q;cin >> q;
	while (q--)
	{
		long long n,x,y;
		cin >> n >> x >> y;
		long long ans = (x + y) % n;
		if (ans == 0)
			ans = n;
		cout << "xingqi " << ans << '\n';
	}
}