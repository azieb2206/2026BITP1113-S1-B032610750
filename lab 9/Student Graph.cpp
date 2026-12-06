#include <iostream>
using namespace std;

const int GRADES = 5;

int main() {
	int students[GRADES];
	char grade = 'A';

	for (int i = 0; i < GRADES; i++) {
		cout << "Enter number of grade " << grade << " students: ";
		cin >> students[i];
		grade++;
	}

	cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";
	grade = 'A';
	for (int i = 0; i < GRADES; i++) {
		cout << "Grade " << grade << " |  ";
		for (int j = 0; j < students[i]; j++) {
			cout << "* ";
		}
		cout << students[i] << endl;
		grade++;
	}

	return 0;
}