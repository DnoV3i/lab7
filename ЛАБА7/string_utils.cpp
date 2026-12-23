#include "string_utils.h"
#include <sstream>
using namespace std;

int countWords(string text) {
    istringstream iss(text);
    string word;
    int count = 0;

    while (iss >> word) {
        count++;
    }

    return count;
}