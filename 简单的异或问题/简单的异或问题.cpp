#include <iostream>
using namespace std;
int m;long long n;
int main()
{
    cin >> n >> m;long long full = 1LL << m;
    m == 1 ? (n == 1 ? cout << "2" : cout << "1") : (n == 0 ? cout << full : cout << full - 1);
}