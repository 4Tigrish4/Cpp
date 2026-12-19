#include <iostream>
using namespace std;
int n,m,rowCnt[505],colCnt[505],preR[505],preC[505],bestX = 1,bestY = 1,maxScore = -1;
int main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; ++i)
    {
        int op,k;
        cin >> op >> k;
        if (op == 1)
            rowCnt[k]++;
        else
            colCnt[k]++;
    }
    for (int i = 1;i <= n;++i)
        preR[i] = preR[i - 1] + rowCnt[i];
    for (int i = 1;i <= n;++i)
        preC[i] = preC[i - 1] + colCnt[i];
    for (int x = 1;x <= n - 2;++x)
    {
        for (int y = 1;y <= n - 2;++y)
        {
            int total = preR[x + 2] - preR[x - 1] + preC[y + 2] - preC[y - 1];
            if (total > maxScore)
            {
                maxScore = total;
                bestX = x;
                bestY = y;
            }
        }
    }
    cout << bestX << " " << bestY;
}