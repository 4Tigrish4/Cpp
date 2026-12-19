#include <iostream>
#include <algorithm>
using namespace std;
const int N = 100005;
int n,k,a[100001],L = 0;
int main()
{
	cin >> n >> k;
	for (int i = 0;i < n;i++)
		cin >> a[i];
	sort(a,a + n);
	int R = n - 1;
	while (L < R)
	{
		int sum = a[L] + a[R];
		if (sum == k)
		{
			cout << "Yes";
			return 0;
		}
		else
			sum < k ? L++ : R--;
	}
	cout << "No";
}