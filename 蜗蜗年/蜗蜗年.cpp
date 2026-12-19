#include <iostream>
using namespace std;
int main()
{
    int q;cin >> q;
    for (int i = 0;i < q;i++)
    {
        int x;cin >> x;
        int g = x % 10;x /= 10;
        int s = x % 10;x /= 10;
        int b = x % 10;x /= 10;
        int qian = x;
        do
        {
            g++;
            if (g > 9)
            {
                g = 0;s++;
                if (s > 9)
                {
                    s = 0;b++;
                    if (b > 9)
                    {
                        b = 0;
                        qian++;
                    }
                }
            }
        } while (qian == b || qian == s || qian == g || b == s || b == g || s == g);
        cout << qian << b << s << g << '\n';
    }
}