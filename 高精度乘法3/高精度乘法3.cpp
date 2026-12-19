#include <iostream>
using namespace std;
char s[101];int n,x,num[150],len;
int main()
{
    cin >> s + 1;
    len = strlen(s + 1);
    for (int i = 1;i <= len;i++)
        num[i] = s[len - i + 1] - '0';
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        for (int j = 1;j <= len;j++)
            num[j] *= x;
        for (int j = 1;j <= len;j++)
        {
            num[j] %= 10;
            num[j + 1] += num[j] / 10;
        }
        while (num[len + 1] > 0)
        {
            len++;
            num[len] %= 10;
            num[len + 1] = num[len] / 10;
        }
    }
    while (num[len] == 0 && len > 1)
        len--;
    for (int i = len;i >= 1;i--)
        cout << num[i];
}