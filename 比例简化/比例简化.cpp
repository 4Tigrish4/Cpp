#include <iostream>
using namespace std;
int A,B,L,ansA = -1,ansB = -1;
double ans = 10000000;


bool coprime(int a,int b)
{
	for (int d = 2;d <= a;d++)
	{
		if (a % d == 0 && b % d == 0)
			return 0;
	}
	return 1;
}


int main()
{
	cin >> A >> B >> L;
	for (int a = 1;a <= L;a++)
	{
		for (int b = 1;b <= L;b++)
		{
			if (coprime(a,b) && (double)a / (double)b >= (double)A / (double)B)
			{
				double temp = (double)a / (double)b - (double)A / (double)B;
				if (temp < ans)
				{
					ans = temp;
					ansA = a;
					ansB = b;
				}
			}
		}
	}
	cout << ansA << " " << ansB;
}