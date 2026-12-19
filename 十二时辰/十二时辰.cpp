#include <cstdio>
using namespace std;
int main()
{
	int h,m,s;scanf("%d:%d:%d",&h,&m,&s);
	switch (h)
	{
		case 23:
		case 0:
			printf("zi");
			break;
		case 1:
		case 2:
			printf("chou");
			break;
		case 3:
		case 4:
			printf("yin");
			break;
		case 5:
		case 6:
			printf("mao");
			break;
		case 7:
		case 8:
			printf("chen");
			break;
		case 9:
		case 10:
			printf("si");
			break;
		case 11:
		case 12:
			printf("wu");
			break;
		case 13:
		case 14:
			printf("wei");
			break;
		case 15:
		case 16:
			printf("shen");
			break;
		case 17:
		case 18:
			printf("you");
			break;
		case 19:
		case 20:
			printf("xv");
			break;
		case 21:
		case 22:
			printf("hai");
			break;
	}
}