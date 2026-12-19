#include <iostream>
using namespace std;
string t(int n)
{
	if (n == 1)
		return "a";
	string s1 = t(n - 1),s2 = s1;
	for (size_t i = 0;i < s2.size();i++)
	{
		if (s2[i] == 'a')
			s2[i] = 'b';
		else
			s2[i] = 'a';
	}
	return s1 + s2;
}


int main()
{
	int n;cin >> n;
	cout << t(n);
}