#include <iostream>
using namespace std;
char s[111];int a[111],b[111],c[111];
int main()
{
    cin >> s;int la = strlen(s);
    for (int i = 0;i < la;i++)
        a[i] = s[la - 1 - i] - '0';
    cin >> s;int lb = strlen(s),lc = max(la,lb);
    for (int i = 0;i < lb;i++)
        b[i] = s[lb - 1 - i] - '0';
    for (int i = 0;i < lc;i++)
    {
        c[i] += a[i] + b[i];
        c[i + 1] += c[i] / 10;
        c[i] %= 10;
    }
    if (c[lc] != 0)
        lc++;
    for (int i = lc - 1;i >= 0;i--)
        cout << c[i];
}