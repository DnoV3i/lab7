#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
bool Palindrom(const string& text) {
	string cleaned;
	for (char c : text) {
		unsigned char uc = static_cast<unsigned char>(c);
		if (isalnum(uc)) {
			cleaned += tolower(uc);
		}
	}
	string reversed = cleaned;
	reverse(reversed.begin(), reversed.end());
	return cleaned == reversed;
}

int main() {
	cout << "Лаба 7\n" << "Вариант 1\n";
	
	return 0;
}
