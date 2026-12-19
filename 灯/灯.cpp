#include <iostream>
using namespace std;
unsigned int p1,p2,p3,p1on,p2on,p3on,ans = 0;
int main()
{
	cin >> p1 >> p2 >> p3;
	switch (p1)
	{
		case 1:
			++p1on;
			break;
		case 2:
			++p2on;
			break;
		case 3:
			++p3on;
			break;
	}
	switch (p2)
	{
		case 1:
			++p1on;
			break;
		case 2:
			++p2on;
			break;
		case 3:
			++p3on;
			break;
	}
	switch (p3)
	{
		case 1:
			++p1on;
			break;
		case 2:
			++p2on;
			break;
		case 3:
			++p3on;
			break;
	}
	if (p1on % 2 == 1)
		++ans;
	if (p2on % 2 == 1)
		++ans;
	if (p3on % 2 == 1)
		++ans;
	cout << ans;
}