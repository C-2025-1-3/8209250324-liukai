#include<iostream>
#include <algorithm>
using namespace std;
int GCD1 (int m, int n) {
	int a = max(m, n);
	int b = min(m, n);
	int p = a;
	int q = b;
	while (p % q != 0) {
		int temp = q;
		q = (p % q);
		p = temp;
	}
	return q;
};

int main() {
	int n, m;
	cin >> n >> m;
	GCD1(n, m);
	cout << GCD1(n, m);
	return 0;
}