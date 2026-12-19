#include <iostream>
using namespace std;


struct Player
{
    int id,a,b,hp,last_rank;
} pl[111],tmp[111];
void sort_player(int cnt)
{
    for (int i = 0;i < cnt;i++)
    {
        for (int j = 0;j < cnt - i - 1;j++)
        {
            if (pl[j].hp < pl[j + 1].hp)
                swap(pl[j],pl[j + 1]);
            else if (pl[j].hp == pl[j + 1].hp)
            {
                if (pl[j].last_rank > pl[j + 1].last_rank)
                    swap(pl[j],pl[j + 1]);
            }
        }
    }
}
int count_alive(int n)
{
    int res = 0;
    for (int i = 0;i < n;i++)
    {
        if (pl[i].hp > 0)
            res++;
    }
    return res;
}


int main()
{
    int n;cin >> n;
    for (int i = 0;i < n;i++)
    {
        cin >> pl[i].a;
        pl[i].id = i + 1;
        pl[i].hp = 40;
    }
    for (int i = 0;i < n;i++)
        cin >> pl[i].b;
    for (int i = 0;i < n;i++)
        pl[i].last_rank = i + 1;
    while (count_alive(n) > 1)
    {
        for (int i = 0;i < n;i += 2)
        {
            Player p1 = pl[i],p2 = pl[i + 1];
            if (p1.a > p2.a)
                pl[i + 1].hp = (pl[i + 1].hp - p1.b) > 0 ? (pl[i + 1].hp - p1.b) : 0;
            else
                pl[i].hp = (pl[i].hp - p2.b) > 0 ? (pl[i].hp - p2.b) : 0;
        }
        for (int i = 0;i < n;i++)
            pl[i].last_rank = i + 1;
        sort_player(n);
    }
    for (int i = 0;i < n;i++)
    {
        if (i > 0)
            cout << " ";
        cout << pl[i].id;
    }
    cout << '\n';
}