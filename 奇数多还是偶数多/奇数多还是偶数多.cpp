#include <iostream>
using namespace std;
int a,b,c,odd = 0,even = 0;
int main()
{
	cin >> a >> b >> c;
	a % 2 == 0 ? even++ : odd++;
	b % 2 == 0 ? even++ : odd++;
	c % 2 == 0 ? even++ : odd++;
	even > odd ? cout << "Even" : cout << "Odd";
}