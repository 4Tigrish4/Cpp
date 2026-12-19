#include <iostream>
#include <algorithm>
using namespace std;
int n;
int main()
{
	cin >> n;int sjs[n],m = n;
	for (int i = 0;i < n;i++)
		cin >> sjs[i];
	for (int i = 0;i < n;i++)
	{
		for (int j = i + 1;j < n;j++)
		{
			if (sjs[i] != 0 && sjs[j] != 0 && sjs[i] == sjs[j])
			{
				sjs[j] = 0;
				--m;
			}
		}
	}
	sort(sjs,sjs + n);
	cout << m << '\n';
	for (int i = 0;i < n;i++)
	{
		if (sjs[i] != 0)
			cout << sjs[i] << " ";
	}
}