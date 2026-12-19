#include <iostream>
#include <string>
using namespace std;
int main()
{
	string target,art,tmp;
	int cnt = 0,first = -1,st;
	auto toLow = [](string s)
	{
		for (char &c : s)
			c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
		return s;
	};
	getline(cin,target);getline(cin,art);
	string lowTar = toLow(target);
	int n = art.size(),i = 0;
	while (i < n)
	{
		while (i < n && art[i] == ' ')
			i++;
		if (i >= n)
			break;
		st = i;tmp.clear();
		while (i < n && art[i] != ' ')
		{
			tmp += art[i];
			i++;
		}
		if (toLow(tmp) == lowTar)
		{
			cnt++;
			if (first == -1)
				first = st;
		}
	}
	cnt == 0 ? cout << "-1" : cout << cnt << " " << first;
}