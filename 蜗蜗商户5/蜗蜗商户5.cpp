#include <iostream>
#include <algorithm>
using namespace std;
int n,k,a[100001];
long long ans = 0;
int main()
{
    cin >> n >> k;
    for (int i = 0;i < n;i++)
        cin >> a[i];
    sort(a,a + n);
    for (int i = 0;i < n;i++)
        ans += upper_bound(a,a + n,a[i] + k) - a - i - 1;
    cout << ans;
}