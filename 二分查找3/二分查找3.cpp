#include <iostream>
#include <algorithm>
using namespace std;
long long s[100001];
int n,m,a[100001];
int main()
{
    cin >> n >> m;
    for (int i = 1;i <= n;++i)
        cin >> a[i];
    sort(a + 1,a + n + 1);
    for (int i = 1;i <= n;i++)
        s[i] = s[i - 1] + a[i];
    for (int i = 1;i <= m;i++)
    {
        int l,r,L1 = 0,L2 = 0,R1 = n + 1,R2 = n + 1;
        cin >> l >> r;
        while (L1 + 1 < R1)
        {
            int M = (L1 + R1) / 2;
            a[M] < l ? L1 = M : R1 = M;
        }
        while (L2 + 1 < R2)
        {
            int M = (L2 + R2) / 2;
            a[M] <= r ? L2 = M : R2 = M;
        }
        cout << L2 - R1 + 1 << " " << s[L2] - s[R1 - 1] << '\n';
    }
}