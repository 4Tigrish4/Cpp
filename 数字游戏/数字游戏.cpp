#include <iostream>
using namespace std;
int res = 0;string s;
int main()
{
	cin >> s;
	for (int i = 0;i < (int)s.length();i++)
	{
		if (atoi(s.substr(i,1).c_str()) == 1)
			res++;
	}
	cout << res;
}