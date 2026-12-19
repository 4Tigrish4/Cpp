#include <iostream>
using namespace std;
int n,m,k,v[100001],last[100001],ht[200002],hv[200002],hl = 0,ts = 0,cs = 0;
bool c[100001];
int main()
{
    cin >> n >> m >> k;
    for (int i = 0;i < k;i++)
        cin >> v[i];
    for (int i = 0;i < k;i++)
    {
        int num = v[i];ts++;
        if (c[num])
        {
            last[num] = ts;
            goto PUSH;
        }
        else
        {
            if (cs >= m)
            {
                while (hl > 0)
                {
                    int t = ht[1],vv = hv[1],curp = 1;
                    ht[1] = ht[hl];hv[1] = hv[hl];hl--;
                    while (1)
                    {
                        int left = curp * 2,right = curp * 2 + 1,small = curp;
                        if (left <= hl && ht[left] < ht[small])
                            small = left;
                        if (right <= hl && ht[right] < ht[small])
                            small = right;
                        if (small == curp)
                            break;
                        swap(ht[curp],ht[small]);
                        swap(hv[curp],hv[small]);
                        curp = small;
                    }
                    if (c[vv] && last[vv] == t)
                    {
                        c[vv] = 0;
                        cs--;break;
                    }
                }
            }
            c[num] = 1;
            last[num] = ts;
            cs++;
PUSH:
            hl++;int cur = hl;
            ht[cur] = ts;
            hv[cur] = num;
            for (;cur > 1;)
            {
                int fa = cur / 2;
                if (ht[cur] >= ht[fa])
                    break;
                swap(ht[cur],ht[fa]);
                swap(hv[cur],hv[fa]);
                cur = fa;
            }
        }
    }
    for (int i = 1;i <= n;i++)
    {
        if (c[i])
            cout << i << " ";
    }
}