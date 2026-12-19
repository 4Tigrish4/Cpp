#include <iostream>
using namespace std;
int n,a[1001],ans[1001];
int main()
{
    cin >> n;
    for (int i = 0;i < n;i++)
        cin >> a[i];
    for (int i = 0;i < n;i++)
    {
        int cnt = 0;
        for (int j = i - 1;j >= 0;j--)
        {
            if (a[j] < a[i])
                cnt++;
            else
            {
                cnt++;
                break;
            }
        }
        ans[i] = cnt;
    }
    for (int i = 0;i < n;i++)
        cout << ans[i] << " ";
}