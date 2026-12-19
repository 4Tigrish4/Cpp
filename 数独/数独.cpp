#include <cstdio>
using namespace std;
int n = 9,m = 9,a[11][11],cnt = 0;
bool b1[11][11] = {false},b2[11][11] = {false},b3[11][11] = {false};


int calc(int x,int y)
{
	if (x <= 3)
	{
		if (y <= 3)
			return 1;
		if (y <= 6)
			return 2;
		return 3;
	}
	if (x <= 6)
	{
		if (y <= 3)
			return 4;
		if (y <= 6)
			return 5;
		return 6;
	}
	if (x <= 9)
	{
		if (y <= 3)
			return 7;
		if (y <= 6)
			return 8;
		return 9;
	}
	return 0;
}

void dfs()
{
	if (!cnt)
		return;
	int tx = -1,ty = -1,mincnt = 10;
	for (int i = 1;i <= 9;i++)
	{
		for (int j = 1;j <= 9;j++)
		{
			if (a[i][j] == 0)
			{
				int c = 0;
				for (int k = 1;k <= 9;k++)
				{
					if (!b1[i][k] && !b2[j][k] && !b3[calc(i,j)][k])
						++c;
				}
				if (c == 0)
					return;
				if (c < mincnt)
				{
					mincnt = c;
					tx = i,ty = j;
				}
			}
		}
	}
	if (tx == -1)
	{
		printf("第%d个解法：\n",cnt);
		for (int i = 1;i <= n;i++)
		{
			for (int j = 1;j <= m;j++)
			{
				printf("%d ",a[i][j]);
				if (j % 3 == 0 && j != m)
					printf("| ");
			}
			printf("\n");
			if (i % 3 == 0 && i != n)
				printf("------+-------+-------\n");
		}
		printf("\n");
		--cnt;
		return;
	}
	int x = tx,y = ty;
	for (int i = 1;i <= 9;i++)
	{
		if (!b1[x][i] && !b2[y][i] && !b3[calc(x,y)][i])
		{
			a[x][y] = i;
			b1[x][i] = b2[y][i] = b3[calc(x,y)][i] = true;
			dfs();
			a[x][y] = 0;
			b1[x][i] = b2[y][i] = b3[calc(x,y)][i] = false;
		}
	}
}

int main()
{
	printf("请输入您所期望的解法数：");scanf("%d",&cnt);
	printf("请输入一个9*9数独，未填数用0表示，两个数之间用空格隔开：\n");
	for (int i = 1;i <= n;i++)
	{
		for (int j = 1;j <= m;j++)
		{
			scanf("%d",&a[i][j]);
			if (a[i][j])
			{
				b1[i][a[i][j]] = true;
				b2[j][a[i][j]] = true;
				b3[calc(i,j)][a[i][j]] = true;
			}
		}
	}
	printf("\n");dfs();
}