#include<iostream>
using namespace std;
bool is_prime(int num) {
	int i;
	if (num == 1) {
		return false;
	}

	if (num == 2) {
		return true;
	}
	
	if ((num%2)==0) {
		return false;
	}
	for (i = 3;i * i < num;i += 2) {
		if (num % i == 0)
			return false;
	}
	return true;
}

int main() {
	int count = 0;
	int i;
	for (i = 1;i > 0;i++) {
		if (is_prime(i) == true) {
			cout << i<<" ";
			count += 1;
				if (count == 200) {
					return 0;
				}
		}

	}
}