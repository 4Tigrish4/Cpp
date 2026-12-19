#include <iostream>
#include <climits>
using namespace std;
typedef unsigned long long ull;
ull a,b,c,l = 1,r = 1000000000000000000ULL + 1,ans = 0;


ull calc(ull a,ull b,ull x)
{
    ull temp = x,len = 0;
    while (temp)
    {
        len++;
        temp /= 10;
    }
    if (a != 0 && x > ULLONG_MAX / a)
        return ULLONG_MAX;
    if (b != 0 && len > ULLONG_MAX / b)
        return ULLONG_MAX;
    if (a * x > ULLONG_MAX - b * len)
        return ULLONG_MAX;
    return a * x + b * len;
}


int main()
{
    cin >> a >> b >> c;
    while (l <= r)
    {
        ull mid = l + (r - l) / 2;
        if (calc(a,b,mid) <= c)
        {
            ans = mid;
            l = mid + 1;
        }
        else
            r = mid - 1;
    }
    cout << ans << '\n';
}