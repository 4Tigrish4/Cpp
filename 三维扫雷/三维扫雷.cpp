#include <iostream>
using namespace std;
int n,m,c,dirx[] = {-1,1,0,0,0,0},diry[] = {0,0,-1,1,0,0},dirz[] = {0,0,0,0,-1,1};
char mp[55][55][55];
int main()
{
    cin >> n >> m >> c;
    for (int z = 0;z < c;z++)
    {
        for (int i = 0;i < n;i++)
            cin >> mp[z][i];
    }
    for (int z = 0;z < c;z++)
    {
        for (int i = 0;i < n;i++)
        {
            for (int j = 0;j < m;j++)
            {
                if (mp[z][i][j] == '*')
                    cout << "*";
                else
                {
                    int cnt = 0;
                    for (int d = 0;d < 6;d++)
                    {
                        int nz = z + dirz[d],ni = i + dirx[d],nj = j + diry[d];
                        if (nz >= 0 && nz < c && ni >= 0 && ni < n && nj >= 0 && nj < m)
                        {
                            if (mp[nz][ni][nj] == '*')
                                cnt++;
                        }
                    }
                    cout << cnt;
                }
            }
            cout << '\n';
        }
    }
}