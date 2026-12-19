#include <iostream>
using namespace std;
int n;long long ans = 0;


struct Card
{
    char suit;
    int val;
} a[10001];


int main()
{
    cin >> n;
    for (int i = 0;i < n;i++)
    {
        char s,p;
        cin >> s >> p;
        a[i].suit = s;
        switch (p)
        {
            case 'A':a[i].val = 1;break;
            case '2':a[i].val = 2;break;
            case '3':a[i].val = 3;break;
            case '4':a[i].val = 4;break;
            case '5':a[i].val = 5;break;
            case '6':a[i].val = 6;break;
            case '7':a[i].val = 7;break;
            case '8':a[i].val = 8;break;
            case '9':a[i].val = 9;break;
            case 'T':a[i].val = 10;break;
            case 'J':a[i].val = 11;break;
            case 'Q':a[i].val = 12;break;
            case 'K':a[i].val = 13;break;
        }
    }
    for (int i = 0;i < n;i++)
    {
        for (int j = i + 1;j < n;j++)
        {
            for (int k = j + 1;k < n;k++)
            {
                char a1 = a[i].suit,a2 = a[j].suit,a3 = a[k].suit;
                if (a1 != a2 && a2 != a3 && a1 != a3)
                {
                    int sum = a[i].val + a[j].val + a[k].val;bool ok = 1;
                    if (sum < 2)
                        ok = 0;
                    else
                    {
                        for (int t = 2;t * t <= sum;t++)
                        {
                            if (sum % t == 0)
                            {
                                ok = 0;
                                break;
                            }
                        }
                    }
                    if (ok == 1)
                        ans++;
                }
            }
        }
    }
    cout << ans;
}