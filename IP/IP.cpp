#include <cstdio>
#include <string>
using namespace std;


struct Connect
{
	char sc[128],name[128];
	unsigned short a,b,c,d;
	unsigned int port;
} m[1111];


int main()
{
	unsigned long n;
	printf("请输入服务器和客户机的个数：\n");scanf_s("%lu",&n);
	printf("格式：\nS/C 主机名 0~255.0~255.0~255.0~255:0~65535\n");
	for (unsigned long i = 0;i < n;i++)
		scanf_s("%s %s %hu.%hu.%hu.%hu:%u",m[i].sc,(unsigned)_countof(m[i].sc),m[i].name,(unsigned)_countof(m[i].name),&m[i].a,&m[i].b,&m[i].c,&m[i].d,&m[i].port);
	for (unsigned long i = 0;i < n;++i)
	{
		for (unsigned long j = i + 1;j < n;++j)
		{
			if (m[i].a == m[j].a && m[i].b == m[j].b && m[i].c == m[j].c && m[i].port == m[j].port)
			{
				if (m[i].sc[0] == 'S' && m[j].sc[0] == 'C')
					printf("%s => %s\n",m[j].name,m[i].name);
				if (m[i].sc[0] == 'C' && m[j].sc[0] == 'S')
					printf("%s => %s\n",m[i].name,m[j].name);
			}
		}
	}
	return 0;
}