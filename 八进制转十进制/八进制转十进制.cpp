#include <iostream>
#include <string>
using namespace std;
int main()
{
    string n;int ans = 0,base = 1;cin >> n;
    for (int i = n.size() - 1;i >= 0;i--)
    {
        ans += (n[i] - '0') * base;
        base *= 8;
    }
    cout << ans;
}