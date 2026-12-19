#include <iostream>
#include <iomanip>
using namespace std;
int n,m,k;double L = 0.0,R = 5.0;
int main()
{
    cin >> n >> m >> k;
    for (int t = 0;t < 100;t++)
    {
        double M = (L + R) / 2,val;
        M < 1e12 ? val = 1.0 * m * k : val = m * (1.0 - pow(1.0 + M,-k)) / M;
        val > n ? L = M : R = M;
    }
    cout << fixed << setprecision(6) << L;
}