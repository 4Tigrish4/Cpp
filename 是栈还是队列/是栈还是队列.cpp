#include <iostream>
using namespace std;
int T,op_type[22],op_x[22],target[22];
int main()
{
	cin >> T;
	while (T--)
	{
		int q,push_cnt = 0,pop_cnt = 0;cin >> q;
		for (int i = 0;i < q;i++)
		{
			string s;cin >> s;
			if (s == "push")
			{
				op_type[i] = 1;
				cin >> op_x[i];
				push_cnt++;
			}
			else
			{
				op_type[i] = 0;
				op_x[i] = 0;
				pop_cnt++;
			}
		}
		int t_len = push_cnt - pop_cnt;
		for (int i = 0;i < t_len;i++)
			cin >> target[i];
		int stk[22],top = -1;
		for (int i = 0;i < q;i++)
		{
			if (op_type[i] == 1)
				stk[++top] = op_x[i];
			else
				top--;
		}
		bool ok_stack = true;
		for (int i = 0;i < t_len;i++)
		{
			if (target[i] != stk[top - i])
			{
				ok_stack = false;
				break;
			}
		}
		int que[22],fr = 0,re = -1;
		for (int i = 0;i < q;i++)
		{
			if (op_type[i] == 1)
				que[++re] = op_x[i];
			else
				fr++;
		}
		bool ok_queue = true;
		for (int i = 0;i < t_len;i++)
		{
			if (target[i] != que[fr + i])
			{
				ok_queue = false;
				break;
			}
		}
		if (ok_stack && ok_queue)
			cout << "Both\n";
		else
		{
			if (ok_stack)
				cout << "Stack\n";
			else
				cout << "Queue\n";
		}
	}
}