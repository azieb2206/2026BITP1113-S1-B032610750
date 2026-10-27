#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
	string cakeType;
	int length, width, panArea, bigSlice, bigLength, bigWidth;
	double smallPrice, bigPrice;
	cout << "Enter cake type : ";
	getline(cin, cakeType);
	cout << "Enter length of pan (in inches): ";
	cin >> length;
	cout << "Enter width of pan (in inches): ";
	cin >> width;

	if (length < 1 || width < 1) {
		cout << "\nInvalid input" << endl;
		return 0;
	}
	else {
		if (length < 2 || width < 2) {
			panArea = length * width;
			bigSlice = 0;
			smallPrice = panArea * 0.5;
			bigPrice = 0;
		}
		else {
			panArea = length * width;
			smallPrice = panArea * 0.5;
			if (length % 2 == 1)
				bigLength = length - 1;
			else
				bigLength = length;
			if (width % 2 == 1)
				bigWidth = width - 1;
			else
				bigWidth = width;
			bigSlice = bigLength * bigWidth / 4;
			bigPrice = bigSlice * 0.9;
		}
		}

	cout << fixed << setprecision(2);
	cout << "\n--------------------------------------------" << endl;
	cout << "\t\tSummary\n\tCake type : " << cakeType << endl;
	cout << "\tPan Dimension : " << length  << " X " << width << endl;
	cout << "--------------------------------------------" << endl;
	cout << setw(12) << "Type" << setw(20) << "Number of Slices" << setw(10) << "Price" << endl;
	cout << "--------------------------------------------" << endl;
	cout << setw(12) << left << "Small Slice";
	cout << setw(20) << right << panArea;
	cout << setw(10) << "RM" << showpoint << smallPrice << endl;
	cout << setw(12) << left << "Big Slice";
	cout << setw(20) << right << bigSlice;
	cout << setw(10) << "RM" << showpoint << bigPrice << endl;
	return 0;
}