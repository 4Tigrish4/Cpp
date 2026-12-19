#include <iostream>
using namespace std;
string x;int d = 0;
int main()
{
	cin >> x;int lenx = x.length();
	for (int i = 0;i < lenx;i++)
		d += (x[i] - '0') * pow(8,lenx - i - 1);
	++d;
	if (d == 0)
		cout << "0";
	else
	{
		string ans = "";
		while (d > 0)
		{
			ans += char(d % 8 + '0');
			d /= 8;
		}
		reverse(ans.begin(),ans.end());
		cout << ans;
	}
}