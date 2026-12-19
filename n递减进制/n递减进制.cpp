#include <iostream>
using namespace std;
int n,base[11],basecnt = 0,pos = 0,ptr = 0;
long long k;char buf[111];
int main()
{
    cin >> n >> k;
    for (int i = n;i >= 2;--i)
        base[basecnt++] = i;
    while (k > 0)
    {
        int b = (ptr < basecnt) ? base[ptr++] : 2;
        buf[pos++] = (k % b) + '0';
        k /= b;
    }
    for (int i = pos - 1;i >= 0;--i)
        cout << buf[i];
}