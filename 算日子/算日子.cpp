#include <iostream>
using namespace std;
int month,day,monthdays[] = {0,31,28,31,30,31,30,31,31,30,31,30,31},total = 0;
int main()
{
    cin >> month >> day;
    for (int i = month + 1;i < 13;i++)
        total += monthdays[i];
    total += monthdays[month] - day;
    total++;
    cout << total;
}