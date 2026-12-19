#include <iostream>
#include <string>
using namespace std;
string date1,date2;
int cnt = 0,month_day[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
int main()
{
	cin >> date1 >> date2;
	for (int y = stoi(date1.substr(0,4));y <= stoi(date2.substr(0,4));y++)
	{
		string y_str = to_string(y),md_str = y_str;
		reverse(md_str.begin(),md_str.end());
		int m = stoi(md_str.substr(0,2)),day = stoi(md_str.substr(2,2));
		if (m < 1 || m > 12)
			continue;
		int maxd = month_day[m];
		if (m == 2 && (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)))
			maxd = 29;
		if (day < 1 || day > maxd)
			continue;
		if (y_str + md_str >= date1 && y_str + md_str <= date2)
			cnt++;
	}
	cout << cnt;
}