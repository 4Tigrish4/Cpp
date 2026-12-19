#include <iostream>
using namespace std;
int n,q[101][3],head = 0,tail = 0;
int main()
{
    cin >> n;
    while (n--)
    {
        int opt;cin >> opt;
        if (opt == 1)
        {
            int x,y;
            cin >> x >> y;
            q[tail][0] = x;
            q[tail][1] = y;
            tail++;
        }
        else
        {
            if (head == tail)
                cout << "error\n";
            else
            {
                cout << q[head][0] << " " << q[head][1] << "\n";
                head++;
            }
        }
    }
}