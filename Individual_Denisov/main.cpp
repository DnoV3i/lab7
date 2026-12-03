#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <algorithm>
#include <stdexcept>
using namespace std;

// из geometry.cpp
double circleArea(double radius, double pi = 3.141592653589793);
double rectangleArea(double width, double height);
double triangleArea(double base, double height);

// БАЗОВЫЙ УРОВЕНЬ 
double power(double base, int exp) {
    if (exp == 0) return 1.0;
    if (exp < 0) return 1.0 / power(base, -exp);
    return base * power(base, exp - 1);
}

// ПРОДВИНУТЫЙ УРОВЕНЬ (Мемоизация) 
map<int, long long> fibCache;
long long fibonacci(int n) {
    if (n <= 1) return n;
    if (fibCache.count(n)) return fibCache[n];
    return fibCache[n] = fibonacci(n - 1) + fibonacci(n - 2);
}

// ПРОДВИНУТЫЙ УРОВЕНЬ (Лямбда-выражения) 
void sortStringsMenu() {
    vector<string> words = {"яблоко", "дом", "программирование", "кот", "автомобиль", "ёж"};
    cout << "Исходный список: ";
    for (const auto& w : words) cout << w << " ";
    cout << "\n";

    // Сортировка по длине, а затем по алфавиту 
    sort(words.begin(), words.end(), [](const string& a, const string& b) {
        if (a.length() != b.length()) return a.length() < b.length();
        return a < b;
        });

    cout << "Отсортированный: ";
    for (const auto& w : words) cout << w << " ";
    cout << "\n";
}

void showMenu() {
    cout << "--- МЕНЮ ---\n";
    cout << "1. Площадь круга\n";
    cout << "2. Площадь прямоугольника\n";
    cout << "3. Площадь треугольника\n";
    cout << "4. Возведение в степень\n";
    cout << "5. Числа Фибоначчи(мемоизация)\n";
    cout << "6. Сортировка строк(лямбда)\n";
    cout << "0. Выход\n";
    cout << "Выберите пункт: ";
}

int main() {
    int choice;
    double a, b;
    int exp;

    do {
        showMenu();
        cin >> choice;

        try {
            switch (choice) {
            case 1:
                cout << "Введите радиус: ";
                cin >> a;
                cout << "Площадь круга: " << circleArea(a) << "\n";
                break;
            case 2:
                cout << "Введите ширину и высоту: ";
                cin >> a >> b;
                cout << "Площадь прямоугольника: " << rectangleArea(a, b) << "\n";
                break;
            case 3:
                cout << "Введите основание и высоту: ";
                cin >> a >> b;
                cout << "Площадь треугольника: " << triangleArea(a, b) << "\n";
                break;
            case 4:
                cout << "Введите основание и степень: ";
                cin >> a >> exp;
                cout << "Результат: " << power(a, exp) << "\n";
                break;
            case 5:
                int n;
                cout << "Введите число для поиска Фибоначчи (до 90): ";
                cin >> n;
                cout << "Результат: " << fibonacci(n) << "\n";
                break;
            case 6:
                sortStringsMenu();
                break;
            case 0:
                cout << "Выход\n";
                break;
            default:
                cout << "Неверный пункт!\n";
            }
        }
        catch (const exception& e) {
            cout << "Ошибка: " << e.what() << "\n";
        }
    } while (choice != 0);

    return 0;
}
