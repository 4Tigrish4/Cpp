#include <cstdio>
#include <string>
using namespace std;
char s[33];int ans = 0,base = 1;
int main()
{
    scanf("%s",s + 1);
    for (int i = strlen(s + 1);i > 0;i--)
    {
        ans += (s[i] - '0') * base;
        base *= 2;
    }
    printf("%d",ans);
}