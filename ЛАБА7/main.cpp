#include <iostream>
#include "string_utils.h"
using namespace std;

int main() {
	string text;

	cout << "Введите текст: ";
	getline(cin, text);

	cout << "Количество слов: "
	     << countWords(text) << endl;

	return 0;
}