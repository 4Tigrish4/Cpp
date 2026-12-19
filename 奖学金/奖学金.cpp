#include <iostream>
#include <algorithm>
using namespace std;
struct Student
{
    int id,chinese,math,english,sum;
    bool operator < (const Student &b) const
    {
        if (sum != b.sum)
            return sum > b.sum;
        if (chinese != b.chinese)
            return chinese > b.chinese;
        return id < b.id;
    }
} st[333];
int main()
{
    int n;cin >> n;
    for (int i = 0;i < n;i++)
    {
        st[i].id = i + 1;
        cin >> st[i].chinese >> st[i].math >> st[i].english;
        st[i].sum = st[i].chinese + st[i].math + st[i].english;
    }
    sort(st,st + n);
    for (int i = 0;i < 5;i++)
        cout << st[i].id << " " << st[i].sum << '\n';
}