#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n,a[1001],b = 0;
    cin >> n;
    for (int i = 0;i < n;i++)
        cin >> a[i];
    for (int i = 0;i < n - 1;i++)
    {
        sort(a,a + n);
        a[i + 1] += a[i];
        a[i] = -1;
        b += a[i + 1];
    }
    cout << b;
}