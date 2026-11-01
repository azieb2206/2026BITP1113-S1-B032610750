#include <iostream>
using namespace std;

int main() {
	int row, column;
	char letter;

	do {
		cout << "Enter your favorite letter : ";
		cin >> letter;
			cout << "Enter the row number (0 to exit) : ";
			cin >> row;
			if (row == 0)
				break;
				do {
					cout << "Enter the column number (column >= row) : ";
					cin >> column;
					if (column >= row && row != 0) {
						for (int rows = 0; rows < row; rows++) {
							for (int columns = 0; columns < column; columns++) {
								if (columns >= rows)
									cout << letter;
							}
							cout << endl;
						}
					}
				} while (column < row);
				cout << endl;
	} while (row != 0);
	cout << "Program terminated";
	return 0;
}