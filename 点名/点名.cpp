#include <iostream>
#include <string>
using namespace std;
struct stud
{
    int grade,cls,num;
    string name;
} stu[11][11][101];
int main()
{
    int N,M,K,P,Q;
    cin >> N >> M >> K >> P;
    while (P--)
    {
        int g,c,num;string name;
        cin >> g >> c >> num >> name;
        stu[g][c][num].grade = g;
        stu[g][c][num].cls = c;
        stu[g][c][num].num = num;
        stu[g][c][num].name = name;
    }
    cin >> Q;
    while (Q--)
    {
        int g,c,num;cin >> g >> c >> num;
        stu[g][c][num].name.empty() ? cout << "Error\n" : cout << stu[g][c][num].name << "\n";
    }
}