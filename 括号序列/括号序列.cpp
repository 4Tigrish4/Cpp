#include <iostream>
using namespace std;
int n,s[100001],top = 0;
char str[100011];
int main()
{
    cin >> n;
    cin >> str + 1;
    for (int i = 1;i <= n;i++)
    {
        if (str[i] == '(')
            s[++top] = 0;
        else
            if (str[i] == '[')
                s[++top] = 1;
            else
            {
                if (!top)
                {
                    cout << "No";
                    return 0;
                }
                if (str[i] == ')')
                {
                    if (s[top] == 0)
                        --top;
                    else
                    {
                        cout << "No";
                        return 0;
                    }
                }
                else
                {
                    if (s[top] == 1)
                        --top;
                    else
                    {
                        cout << "No";
                        return 0;
                    }
                }
            }
    }
    if (top == 0)
        cout << "Yes";
    else
        cout << "No";
}