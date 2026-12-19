#include <iostream>
using namespace std;
int n;long long f[1000001],s[1000001];
int main()
{
	cin >> n;
	f[1] = 1;s[1] = f[1];
	for (int i = 2;i <= n;i++)
	{
		f[i] = (1 + s[i / 2]) % 1000000007;
		s[i] = (s[i - 1] + f[i]) % 1000000007;
	}
	cout << f[n];
}