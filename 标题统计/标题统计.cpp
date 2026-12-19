#include <iostream>
using namespace std;
int cnt = 0;char ch;
int main()
{
    while (cin.get(ch))
    {
        if (ch == '\n')
            break;
        if (ch != ' ')
            cnt++;
    }
    cout << cnt;
}