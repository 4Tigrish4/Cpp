#include <iostream>
using namespace std;
int main()
{
	int n,L,R;cin >> n >> L >> R;
	L / n == R / n ? cout << R % n : cout << n - 1;
}