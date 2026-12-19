#include <iostream>
using namespace std;
int n;
void PreOrder(int p)
{
	cout << p << " ";
	if (p + p <= n)
		PreOrder(p + p);
	if (p + p + 1 <= n)
		PreOrder(p + p + 1);
}
void InOrder(int p)
{
	if (p + p <= n)
		InOrder(p + p);
	cout << p << " ";
	if (p + p + 1 <= n)
		InOrder(p + p + 1);
}
void PostOrder(int p)
{
	if (p + p <= n)
		PostOrder(p + p);
	if (p + p + 1 <= n)
		PostOrder(p + p + 1);
	cout << p << " ";
}
int main()
{
	cin >> n;
	PreOrder(1);cout << '\n';
	InOrder(1);cout << '\n';
	PostOrder(1);
}