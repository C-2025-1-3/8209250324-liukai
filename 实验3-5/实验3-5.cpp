#include<iostream>
using namespace std;
int main()
{
	int i;
	int a[10]{};
	a[0] = 4;
	for (i = 0;i < 8;i++) {
		a[i + 1] = (a[i] + 1) * 2;
	}
	cout << "第一天摘了桃子数为：" << a[8];
	return 0;
}
