#include <iostream>
using namespace std;
int n,ans;long long k;string s;
int main()
{
    cin >> n >> k >> s;
    for (int i = 0;i < n;i++)
    {
        if (s[i] == s[(i + k % n) % n])
            ans++;
    }
    cout << ans;
}