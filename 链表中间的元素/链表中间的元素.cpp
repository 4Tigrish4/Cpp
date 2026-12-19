#include <iostream>
using namespace std;
struct Node
{
	int v;
	Node *next;
} *head = nullptr,*tail = nullptr,a[100001];
int main()
{
	int n;cin >> n;
	for (int i = 1;i <= n;i++)
	{
		cin >> a[i].v;
		if (head == nullptr)
			head = tail = &a[i];
		else
		{
			tail->next = &a[i];
			tail = &a[i];
		}
	}
	Node *p1 = head,*p2 = head->next;
	while (p2 != tail)
	{
		p1 = p1->next;
		p2 = p2->next->next;
	}
	cout << (p1->v);
}