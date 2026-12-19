#include <iostream>
#include <algorithm>
using namespace std;
int n,m,pr[200002],pr_cnt,total = 0;
bool is_prime[200002];
int main()
{
    memset(is_prime,true,sizeof(is_prime));
    is_prime[0] = is_prime[1] = false;
    for (int i = 2;i * i < 200002;++i)
    {
        if (is_prime[i])
        {
            for (int j = i * i;j < 200002;j += i)
                is_prime[j] = false;
        }
    }
    cin >> n >> m;pr_cnt = 0;
    for (int i = 0;i < n;++i)
    {
        int num;cin >> num;
        if (is_prime[num])
            pr[pr_cnt++] = num;
    }
    sort(pr,pr + pr_cnt);
    for (int i = 0;i < pr_cnt;++i)
    {
        if (i == 0 || pr[i] != pr[i - 1])
            pr[total++] = pr[i];
    }
    pr_cnt = total;
    while (m--)
    {
        int x,L = 0,R = pr_cnt;cin >> x;
        while (L < R)
        {
            int M = (L + R) / 2;
            if (pr[M] > x)
                R = M;
            else
                L = M + 1;
        }
        if (L >= pr_cnt)
            cout << "-1\n";
        else
            cout << pr[L] << '\n';
    }
}