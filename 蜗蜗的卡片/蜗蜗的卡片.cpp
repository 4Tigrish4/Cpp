#include <iostream>
using namespace std;
int n,cnt0 = 0,cnt5 = 0;
int main()
{
    cin >> n;
    for (int i = 1;i <= n;i++)
    {
        int x;cin >> x;
        x == 5 ? cnt5++ : cnt0++;
    }
    if (cnt0 == 0)
    {
        cout << "-1\n";
        return 0;
    }
    int take5 = cnt5 / 9 * 9;
    if (take5 == 0)
        cout << "0\n";
    else
    {
        for (int i = 1;i <= take5;i++)
            cout << "5";
        for (int i = 1;i <= cnt0;i++)
            cout << "0";
    }
}