#include <iostream>
using namespace std;
int main()
{
    int n,s[101],top = 0;cin >> n;
    while (n--)
    {
        int opt,x;cin >> opt >> x;
        if (opt == 1)
            s[top++] = x;
        else
        {
            int cnt = 0;
            while (top > 0 && s[top - 1] != x)
                top--,cnt++;
            if (top > 0 && s[top - 1] == x)
                top--,cnt++;
            cout << cnt << '\n';
        }
    }
}