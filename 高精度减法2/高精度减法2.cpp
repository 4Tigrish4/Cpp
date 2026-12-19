#include <iostream>
using namespace std;
char s[111];int a[111],b[111],c[111];
int main()
{
    scanf("%s",s + 1);int la = strlen(s + 1);
    for (int i = 1;i <= la;i++)
        a[i] = s[la - i + 1] - '0';
    scanf("%s",s + 1);int lb = strlen(s + 1),lc = max(la,lb);
    for (int i = 1;i <= lb;i++)
        b[i] = s[lb - i + 1] - '0';
    for (int i = 1;i <= lc;i++)
    {
        c[i] += a[i] - b[i];
        if (c[i] < 0)
        {
            c[i] += 10;
            --c[i + 1];
        }
    }
    while (c[lc] == 0 && lc > 1)
        lc--;
    for (int i = lc;i >= 1;--i)
        cout << c[i];
}