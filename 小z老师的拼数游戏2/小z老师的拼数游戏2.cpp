#include <iostream>
using namespace std;
string a,b;int c[404],carry = 0,pos = 0;
int main()
{
    cin >> a >> b;
    string ra = a,rb = b;
    reverse(ra.begin(),ra.end());
    reverse(rb.begin(),rb.end());
    string A = a + rb,B = b + ra;
    int la = A.size(),lb = B.size();
    for (int i = la - 1;i >= 0;i--)
    {
        for (int j = lb - 1;j >= 0;j--)
            c[i + j + 1] += (A[i] - '0') * (B[j] - '0');
    }
    for (int i = la + lb - 1;i >= 0;i--)
    {
        int sum = c[i] + carry;
        c[i] = sum % 10;
        carry = sum / 10;
    }
    while (pos < la + lb && c[pos] == 0)
        pos++;
    if (pos == la + lb)
    {
        cout << "0";
        return 0;
    }
    for (int i = pos;i < la + lb;i++)
        cout << c[i];
}