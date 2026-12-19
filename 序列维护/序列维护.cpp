#include <iostream>
using namespace std;
int m,a[1001],len = 0;
int main()
{
    cin >> m;
    while (m--)
    {
        string op;cin >> op;
        if (op == "insert")
        {
            int x,y;cin >> x >> y;
            for (int i = len;i > x;i--)
                a[i + 1] = a[i];
            a[x + 1] = y;
            len++;
        }
        else
        {
            if (op == "delete")
            {
                int x;cin >> x;
                for (int i = x;i < len;i++)
                    a[i] = a[i + 1];
                len--;
            }
            else
            {
                int k;cin >> k;
                cout << a[k] << '\n';
            }
        }
    }
}