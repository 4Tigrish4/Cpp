#include <iostream>
#include <algorithm>
using namespace std;
int n,m,pos,line,cnt = 0;
struct Player
{
	int id,score;
	bool operator < (const Player &other) const
	{
		if (score != other.score)
			return score > other.score;
		return id < other.id;
	}
} arr[5055];
int main()
{
	cin >> n >> m;
	for (int i = 0;i < n;i++)
		cin >> arr[i].id >> arr[i].score;
	sort(arr,arr + n);
	pos = m * 3 / 2;
	line = arr[pos - 1].score;
	for (int i = 0;i < n;i++)
		if (arr[i].score >= line)
			cnt++;
	cout << line << " " << cnt << '\n';
	for (int i = 0;i < n;i++)
		if (arr[i].score >= line)
			cout << arr[i].id << " " << arr[i].score << "\n";
}