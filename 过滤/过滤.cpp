#include <iostream>
using namespace std;
const int N = 200010;
int n,a[200002],d[200002],res[200002];
int main()
{
    cin >> n;
    for (int i = 1;i <= n;++i)
        cin >> a[i];
    for (int i = 1;i <= n / 2;++i)
    {
        int u = a[i],v = a[n - i + 1],L = min(u,v),R = max(u,v) - 1;
        if (L <= R)
        {
            ++d[L];
            --d[R + 1];
        }
    }
    int cnt = 0,now = 0;
    for (int i = 1;i <= n;++i)
    {
        now += d[i];
        if (now == 0)
            res[++cnt] = i;
    }
    cout << cnt << '\n';
    for (int i = 1;i <= cnt;++i)
    {
        if (i > 1)
            cout << " ";
        cout << res[i];
    }
}