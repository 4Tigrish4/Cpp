#include <iostream>
using namespace std;
int n,m;long long a[200002],s[200002];
int main()
{
    s[0] = 0;cin >> n >> m;
    for (int i = 1;i <= n;++i)
    {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    while (m--)
    {
        int l;long long k;cin >> l >> k;
        long long limit = a[l] + k;
        int L = l,R = n,rmax = l;
        while (L <= R)
        {
            int M = (L + R) / 2;
            if (a[M] <= limit)
            {
                rmax = M;
                L = M + 1;
            }
            else
                R = M - 1;
        }
        printf("%.9f\n",1.0 * (s[rmax] - s[l - 1]) / (rmax - l + 1));
    }
}