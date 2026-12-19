#include <iostream>
using namespace std;
int main()
{
    int n,a[101],ans = 0;cin >> n;
    for (int i = 0;i < n;i++)
        cin >> a[i];
    for (int i = 0;i < n;i++)
    {
        bool ok = false;
        for (int x = 0;x < n;x++)
        {
            for (int y = 0;y < n;y++)
            {
                if (x != y && a[x] + a[y] == a[i])
                    ok = true;
            }
        }
        if (ok)
            ans++;
    }
    cout << ans;
}