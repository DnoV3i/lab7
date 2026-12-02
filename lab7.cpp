#include <iostream>
#include <string>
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
	cout << "Вариант 1\n";
	string str = "Всем привет!";
	
	cout << "Строка:" << str << "\n" << "Палиндром? - " << (Palindrom(str) ? "Да" : "Нет");
	return 0;
}
