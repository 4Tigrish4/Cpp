#include <iostream>
#include <algorithm>
using namespace std;
int p[30001],w,n,ans = 0,l = 0;
int main()
{
    cin >> w >> n;int r = n - 1;
    for (int i = 0;i < n;++i)
        cin >> p[i];
    sort(p,p + n);
    while (l <= r)
    {
        if (p[l] + p[r] <= w)
            l++;
        r--;ans++;
    }
    cout << ans;
}