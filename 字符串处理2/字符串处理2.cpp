#include <iostream>
using namespace std;
int n,top = 0;char str[100011],s[100001];
bool check(char s,char t)
{
    if (s >= 'a' && s <= 'z')
        return t == s - 'a' + 'A';
    else
        return t == s - 'A' + 'a';
}
int main()
{
    cin >> n >> str;
    for (int i = 1;i <= n;i++)
        top && check(s[top],str[i]) ? --top : s[++top] = str[i];
    for (int i = 1;i <= top;i++)
        cout << s[i];
}