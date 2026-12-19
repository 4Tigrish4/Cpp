#include <iostream>
using namespace std;
bool isPrime(int x)
{
    if (x <= 3)
        return x > 1;
    if (x % 2 == 0 || x % 3 == 0)
        return false;
    for (int i = 5;1LL * i * i <= x;i += 6)
    {
        if (x % i == 0 || x % (i + 2) == 0)
            return false;
    }
    return true;
}
int main()
{
    int n;cin >> n;
    for (int i = 2;i <= n;i++)
    {
        if (isPrime(i))
        {
            long long rev = 0;
            int tmp = i;
            while (tmp != 0)
            {
                rev = rev * 10 + tmp % 10;
                tmp /= 10;
            }
            if (isPrime(rev))
                cout << i << '\n';
        }
    }
}