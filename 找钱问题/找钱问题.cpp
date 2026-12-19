#include <iostream>
using namespace std;
int n,dp[1001],coin[] = {1,2,5,10,20,50,100};
int main()
{
    cin >> n;dp[0] = 1;
    for (int i = 0;i < 7;i++)
    {
        int c = coin[i];
        for (int j = c;j <= n;j++)
            dp[j] += dp[j - c];
    }
    cout << dp[n] << '\n';
}