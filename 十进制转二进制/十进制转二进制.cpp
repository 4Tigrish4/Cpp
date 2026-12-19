#include <iostream>
using namespace std;
int n,i = 0,t[10001];
int main()
{
    cin >> n;
    while (n != 0)
    {
        t[i] = n % 2;
        n /= 2;i++;
    }
    for (int j = i - 1;j >= 0;j--)
        cout << t[j];
}