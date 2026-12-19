#include <cstdio>
using namespace std;
const int dx[] = {-1,1,0,0},dy[] = {0,0,-1,1};
int mapx,mapy;char map[111][111];
bool vist[111][111],arrive = false;


struct Point
{
	int x,y;
} S,E,q[10001],p[111][111],path[10001];
void BFS()
{
	int head = 0,tail = 0;
	q[tail++] = S;
	vist[S.x][S.y] = true;
	while (head < tail)
	{
		Point nexts = q[head++];
		if (nexts.x == E.x && nexts.y == E.y)
		{
			arrive = true;
			return;
		}
		for (int i = 0;i < 4;i++)
		{
			int nx = nexts.x + dx[i],ny = nexts.y + dy[i];
			if (nx >= 0 && nx < mapx && ny >= 0 && ny < mapy && !vist[nx][ny] && map[nx][ny] != '1')
			{
				vist[nx][ny] = true;
				p[nx][ny] = nexts;
				q[tail++] = {nx,ny};
			}
		}
	}
}


int main()
{
	printf("请输入迷宫的长和宽，用空格隔开：");
	scanf_s("%d%d",&mapx,&mapy);
	printf("S为起点，E为终点，1为不通，0为通。请输入迷宫：\n");
	for (int i = 0;i < mapx;i++)
	{
		for (int j = 0;j < mapy;j++)
		{
			scanf_s(" %c",&map[i][j],sizeof(map[i][j]));
			if (map[i][j] == 'S' || map[i][j] == 's')
				S = {i,j};
			if (map[i][j] == 'E' || map[i][j] == 'e')
				E = {i,j};
		}
	}
	BFS();
	if (!arrive)
	{
		printf("未找到有效路径！");
		return 0;
	}
	int top = 0;Point cur = E;
	while (!(cur.x == S.x && cur.y == S.y))
	{
		path[top++] = cur;
		cur = p[cur.x][cur.y];
	}
	path[top++] = S;
	for (int i = 0,j = top - 1;i < j;i++,j--)
	{
		Point s = path[i];
		path[i] = path[j];
		path[j] = s;
	}
	printf("\n此迷宫最短路径：\n");
	for (int i = 0;i < top - 1;i++)
		printf("%d:(%d,%d) -> (%d,%d)\n",i + 1,path[i].x,path[i].y,path[i + 1].x,path[i + 1].y);
	return 0;
}