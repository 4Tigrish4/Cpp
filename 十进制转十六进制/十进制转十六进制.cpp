#include <iostream>
using namespace std;
int t[10001],n,i = 0;
int main()
{
    cin >> n;
    while (n != 0)
    {
        t[i] = n % 16;
        n /= 16;i++;
    }
    for (int j = i - 1;j >= 0;j--)
        t[j] <= 9 ? cout << t[j] : cout << (char)(t[j] + 'A' - 10);
}