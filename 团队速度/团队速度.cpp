#include <iostream>
#include <algorithm>
using namespace std;
int n;long long p[300003],L = 0,R = 1000000000,ans = 0;
int main()
{
    cin >> n;
    for (int i = 0;i < n;i++)
        cin >> p[i];
    sort(p,p + n);
    while (L <= R)
    {
        int l = 0,cnt = 0;
        long long M = (L + R) / 2;
        for (int j = n / 2;j < n;j++)
        {
            if (p[j] - p[l] >= M)
            {
                cnt++;
                l++;
            }
        }
        if (p[cnt] >= M)
        {
            ans = M;
            L = M + 1;
        }
        else
            R = M - 1;
    }
    cout << ans;
}