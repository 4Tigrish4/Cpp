#include <iostream>
using namespace std;
int main()
{
    int n,max_score = 0;string s;
    cin >> n >> s;
    for (int i = 0;i < n;i++)
    {
        string ns = s.substr(0,i) + s.substr(i + 1) + s[i];int sc = 0;
        for (int j = 0;j < ns.size() - 1;j++)
        {
            if (ns[j] == ns[j + 1])
                sc++;
        }
        max_score = max(max_score,sc);
    }
    cout << max_score;
}