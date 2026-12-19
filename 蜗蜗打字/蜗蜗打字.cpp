#include <iostream>
using namespace std;
int main()
{
    int q;cin >> q;
    while (q--)
    {
        char s[1111];long long x = 0;
        cin >> s;
        for (int j = 0; j < strlen(s) - 1; j++)
            x += abs(s[j] - s[j + 1]);
        cout << x << '\n';
    }
}