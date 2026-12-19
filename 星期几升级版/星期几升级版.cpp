#include <iostream>
using namespace std;
int main()
{
	int x,n;cin >> x >> n;
	switch ((x + n - 1) % 7)
	{
		case 1:
			cout << "Monday";
			break;
		case 2:
			cout << "Tuesday";
			break;
		case 3:
			cout << "Wednesday";
			break;
		case 4:
			cout << "Thursday";
			break;
		case 5:
			cout << "Friday";
			break;
		case 6:
			cout << "Saturday";
			break;
		case 0:
			cout << "Sunday";
			break;
	}
}