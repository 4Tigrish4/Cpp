#include <iostream>
using namespace std;
int main()
{
	int q;cin >> q;
	for (int i = 0;i < q;i++)
	{
		int n,lf = 0,lt = 0,rf = 0,rt = 0,ll,rr;
		bool l[10001],r[10001];cin >> n;
		for (int j = 0;j < n;j++)
			cin >> l[j] >> r[j];
		for (int j = 0;j < n;j++)
		{
			l[j] == 0 ? lf++ : lt++;
			r[j] == 0 ? rf++ : rt++;
		}
		lt >= lf ? ll = lf : ll = lt;
		rt >= rf ? rr = rf : rr = rt;
		cout << ll + rr << '\n';
	}
}