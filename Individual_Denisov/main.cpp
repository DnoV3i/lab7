#include <iostream>
#include <stdexcept>
using namespace std;

double circleArea(double radius, double pi = 3.141592653589793);
double rectangleArea(double width, double height);
double triangleArea(double base, double height);
double power(double base, int exp);

void showMenu() {
    cout << "\n--- МЕНЮ ---\n";
    cout << "1. Площадь круга\n";
    cout << "2. Площадь прямоугольника\n";
    cout << "3. Площадь треугольника\n";
    cout << "4. Возведение в степень\n";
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
