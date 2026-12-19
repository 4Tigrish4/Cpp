#include <iostream>
using namespace std;
int main()
{
    int q;cin >> q;
    while (q--)
    {
        long long n,m;
        cin >> n >> m;
        if (m > 0 && n == 0)
        {
            cout << "Impossible\n";
            continue;
        }
        cout << n + m - min(n,m) << " " << n + m - ((m == 0) ? 0 : 1) << '\n';
    }
}