#include <iostream>
using namespace std;
int n,a[1001],x = 0;
int main()
{
    cin >> n;
    for (int i = 0;i < n;i++)
        cin >> a[i];
    for (int i = 0;i < n;i++)
        x ^= a[i];
    cout << x;
}