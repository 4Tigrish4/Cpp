#include <iostream>
using namespace std;
int main()
{
	long long n,s,ss = 0;cin >> n >> s;
	for (long long i = 1;i <= n;i++)
		ss += i;
	cout << ss - s;
}