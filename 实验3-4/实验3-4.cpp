#include<iostream>
#include<algorithm>
#include"实验3-4+.h"
using namespace std;
double area(double side1, double side2, double side3);
bool is_valid(double side1, double side2, double side3) {
	if (side1 + side2 > side3 && side2 + side3 > side1 && side3 + side1 > side2)
	{
		cout << area(side1, side2, side3);

		return true;
	}
	else
		cout << "三边违法" << endl;
	return false;
};

double area(double side1, double side2, double side3) {
	double s = (side1 + side2 + side3) / 2;
	double sqaur = sqrt(s * (s - side1) * (s - side2) * (s - side3));
	return sqaur;
}
int main() {
	double a, b, c;
	cout << "请输入三角形的三条边长:";
	cin >> a >> b >> c;
	is_valid(a, b, c);
	return 0;
}