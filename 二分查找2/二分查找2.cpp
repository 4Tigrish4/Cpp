#include <iostream>
using namespace std;
int n,m,a[100001];
long long s[100001];
int main()
{
    cin >> n >> m;
    for (int i = 1;i <= n;i++)
        cin >> a[i];
    for (int i = 1;i <= n;i++)
        s[i] = s[i - 1] + a[i];
    while (m--)
    {
        int l;long long x;
        cin >> l >> x;
        int L = l - 1,R = n + 1;
        while (L + 1 < R)
        {
            int M = (L + R) / 2;
            s[M] - s[l - 1] <= x ? L = M : R = M;
        }
        L < l ? cout << "-1\n" : cout << L << '\n';
    }
}