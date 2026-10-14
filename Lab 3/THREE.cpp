#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int a, b, c;
	double d;
	cout << "Enter a : ";
	cin >> a;
	cout << "Enter b : ";
	cin >> b;
	cout << "Enter c : ";
	cin >> c;

	d = (-b + sqrt((pow(b, 2)) - 4 * a * c)) / (2 * a);
	cout << "The value of d is : " << d << endl;
	return 0;
}