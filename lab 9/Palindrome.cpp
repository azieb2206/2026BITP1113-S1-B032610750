#include <iostream>
#include <cstring>
using namespace std;

int main() {
	char word[10];
	char reverse[10];
	int length;
	cout << "Enter a word: ";
	cin >> word;

	length = strlen(word);

	for (int i = 0; i < length; i++) {
		word[i] = static_cast<char>(toupper(word[i]));
	}

	for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++) {
		reverse[bwd] = word[fwd];
	}

	for (int i = 0; i < length; i++) {
		if (word[i] != reverse[i]) {
			cout << "This is a regular word\n";
			break;
		}
		if (i == length - 1)
			cout << "This is a palindrome word\n";
	}
	return 0;
}