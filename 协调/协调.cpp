#include <iostream>
using namespace std;
long long a[200002];
int main()
{
    int T;cin >> T;
    while (T--)
    {
        int n;bool ok = true;cin >> n;
        for (int i = 1;i <= n;i++)
            cin >> a[i];
        long long o = a[1],e = -1;
        for (int i = 1;i <= n;i++)
        {
            if (i & 1)
            {
                if (a[i] != o)
                    ok = false;
            }
            else
            {
                if (e == -1)
                    e = a[i];
                else
                {
                    if (a[i] != e)
                        ok = false;
                }
            }
        }
        if (!ok)
        {
            cout << "-1\n";
            continue;
        }
        if (n == 1)
        {
            cout << "0\n";
            continue;
        }
        long long diff = e - o;
        if (diff >= 0 && (diff % 2 == 0))
            cout << diff / 2 << '\n';
        else
            cout << "-1\n";
    }
}