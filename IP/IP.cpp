#include <cstdio>
#include <string>
using namespace std;
unsigned long n;


struct connect
{
	char sc[128],name[128];
	unsigned short a,b,c,d;
	unsigned int port;
} m[1111];


int main()
{
	printf("请输入服务器和客户机的个数：\n");scanf("%lu",&n);
	printf("格式：\nS/C 主机名 0~255.0~255.0~255.0~255:0~65535\n");
	for (unsigned long i = 0;i < n;i++)
		scanf("%s %s %hu.%hu.%hu.%hu:%u",m[i].sc,m[i].name,&m[i].a,&m[i].b,&m[i].c,&m[i].d,&m[i].port);
	for (unsigned long i = 0;i < n;i++)
	{
		for (unsigned long j = i + 1;j < n;j++)
		{
			if (m[i].a == m[j].a && m[i].b == m[j].b && m[i].c == m[j].c && m[i].port == m[j].port)
			{
				if (strcmp(m[i].sc,"S") == 0 && strcmp(m[j].sc,"C") == 0)
					printf("%s => %s\n",m[j].name,m[i].name);
				if (strcmp(m[i].sc,"C") == 0 && strcmp(m[j].sc,"S") == 0)
					printf("%s => %s\n",m[i].name,m[j].name);
			}
		}
	}
	return 0;
}