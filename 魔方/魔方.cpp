#include <iostream>
using namespace std;
int main()
{
    int n,x[101][101][101];cin >> n;
    for (int layer = 1;layer <= n;++layer)
    {
        for (int row = 1;row <= n;++row)
        {
            for (int col = 1;col <= n;++col)
                cin >> x[layer][row][col];
        }
    }
    for (int col = 1;col <= n;++col)
    {
        for (int layer = 1;layer <= n;++layer)
        {
            for (int row = 1;row <= n;++row)
                cout << x[layer][row][col] << " ";
            cout << '\n';
        }
    }
}