#include <iostream>
#include <string>
using namespace std;

const int PERSON = 3, MONTH = 4;

int main() {
	//Create Parallel Arrays
	//to link the salesperson name and their sales
	//Subscript 0 for 1D and row 0 for 2D represent first aslesperson
	//2nd salesperson : Subscript 1 & Row 1
	//3rd salesperson: Subscript 2 & Row 2
	//Columns of 2D array represent the months
	string name[PERSON]; //declare 1D array. Store salesperson name
	int sales[PERSON][MONTH]; //declare 2D array. Store salesperson sales
	int total;

	for (int row = 0; row < PERSON; row++) {
		cout << "Salesperson Name: ";
		getline(cin, name[row]);
		for (int col = 0; col < MONTH; col++) {
			cout << "Sales Month " << col + 1 << ": ";
			cin >> sales[row][col];
		}
		cout << endl;
		cin.ignore();
	}

	cout << "-------------SUMMARY-------------\n";
	for (int row = 0; row < PERSON; row++) {
		cout << "Total sales (" << name[row] << ") is ";
		total = 0;
		for (int col = 0; col < MONTH; col++) {
			total += sales[row][col];
		}
		cout << total << endl;
	}

	return 0;
}