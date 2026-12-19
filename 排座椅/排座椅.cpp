#include <iostream>
#include <algorithm>
using namespace std;
int m,n,k,l,d,h[1001] = {},s[1001] = {},g[1001] = {};
int main()
{
    cin >> m >> n >> k >> l >> d;
    for (int i = 1;i <= d;i++)
    {
        int x,y,p,q;
        cin >> x >> y >> p >> q;
        if (x == p)
            s[min(y,q)]++;
        else
            h[min(x,p)]++;
    }
    for (int i = 1;i <= m;i++)
        g[i] = i;
    for (int i = 1;i <= m;i++)
    {
        for (int j = i + 1;j <= m;j++)
        {
            if (h[g[j]] > h[g[i]])
                swap(g[i],g[j]);
        }
    }
    sort(g + 1,g + k + 1);
    for (int i = 1;i <= k;i++)
        cout << g[i] << " ";
    cout << '\n';
    for (int i = 1;i <= n;i++)
        g[i] = i;
    for (int i = 1;i <= n;i++)
    {
        for (int j = i + 1;j <= n;j++)
        {
            if (s[g[j]] > s[g[i]])
                swap(g[i],g[j]);
        }
    }
    sort(g + 1,g + l + 1);
    for (int i = 1;i <= l;i++)
        cout << g[i] << " ";
}