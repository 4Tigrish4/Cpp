#include <iostream>
#include <string>
using namespace std;
char s[55];int base = 1,ans = 0;
int main()
{
    scanf("%s",s + 1);
    for (int i = strlen(s + 1);i > 0;i--)
    {
        int t = s[i] - '0';
        t <= 9 ? ans += t * base : ans += (t - 7) * base;
        base *= 16;
    }
    cout << ans;
}