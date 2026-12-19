#include <iostream>
using namespace std;
struct Node
{
	int s;
	Node *next;
} *head = nullptr,a[88];
int main()
{
	int n;cin >> n;
	for (int i = 1;i <= n;i++)
	{
		cin >> a[i].s;
		if (head == nullptr)
			head = &a[i];
		else
		{
			if (a[i].s < head->s)
			{
				a[i].next = head;
				head = &a[i];
			}
			else
			{
				Node *p = head;
				for (Node *v = head;v;v = v->next)
				{
					if (a[i].s > v->s)
						p = v;
					else
						break;
				}
				a[i].next = p->next;
				p->next = &a[i];
			}
		}
	}
	for (Node *v = head;v;v = v->next)
		cout << (v->s) << " ";
}