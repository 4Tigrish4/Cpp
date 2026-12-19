#include <iostream>
using namespace std;
char s[22],c;int sum = 0,x = 0,y;
int main()
{
	cin >> s;
	for (int i = 0;i < 12;i++)
	{
		if (s[i] != '-')
		{
			y = s[i] - '0';
			++x,sum += x * y;
		}
		sum %= 11;
	}
	sum == 10 ? c = 'X' : c = sum + '0';
	if (s[12] == c)
		cout << "Right";
	else
	{
		for (int i = 0;i < 12;i++)
			cout << s[i];
		cout << c;
	}
}