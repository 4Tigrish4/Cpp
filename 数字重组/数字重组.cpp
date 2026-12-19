#include <iostream>
using namespace std;
char s[505],odd[505],even[505],res1[505],res2[505];


void sort_desc(char arr[],int len)
{
    for (int i = 0;i < len;i++)
    {
        for (int j = 0;j < len - i - 1;j++)
        {
            if (arr[j] < arr[j + 1])
            {
                char t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
            }
        }
    }
}
int str_big(char a[],char b[])
{
    int p = 0;
    while (a[p] != '\0' && b[p] != '\0')
    {
        if (a[p] > b[p])
            return 1;
        if (a[p] < b[p])
            return 0;
        p++;
    }
    return 0;
}


int main()
{
    int T;cin >> T;
    while (T--)
    {
        cin >> s;
        int cnt_o = 0,cnt_e = 0,len = strlen(s);
        for (int i = 0;i < len;i++)
        {
            int num = s[i] - '0';
            if (num % 2 == 1)
                odd[cnt_o++] = s[i];
            else
                even[cnt_e++] = s[i];
        }
        odd[cnt_o] = '\0';
        even[cnt_e] = '\0';
        sort_desc(odd,cnt_o);
        sort_desc(even,cnt_e);
        int p = 0;
        for (int i = 0;i < cnt_o;i++)
        {
            res1[p++] = odd[i];
            res1[p++] = even[i];
        }
        res1[p] = '\0';p = 0;
        for (int i = 0;i < cnt_o;i++)
        {
            res2[p++] = even[i];
            res2[p++] = odd[i];
        }
        res2[p] = '\0';
        if (str_big(res1,res2))
            cout << res1 << '\n';
        else
            cout << res2 << '\n';
    }
}