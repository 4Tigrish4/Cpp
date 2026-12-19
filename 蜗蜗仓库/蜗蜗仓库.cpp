#include <iostream>
using namespace std;
int n,w = 0;long long m;
int main()
{
	cin >> n >> m;
	for (int i = 0;i < n;i++)
	{
		int op;long long x;
		cin >> op >> x;
		op == 1 ? m += x : (m < x ? w++ : m -= x);
	}
	cout << m << " " << w;
}