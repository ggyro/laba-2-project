#include <iostream>
using namespace std;

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0) {
        cout << "Помилка: ділення на нуль!" << endl;
        return 0; 
    }
    return a / b;
}

int main() {
    while (true) {
        char op;
        double x, y;

        cout << "Оберіть операцію (+, -, *, / або 0 для виходу): ";
        cin >> op;

        if (op == '0') {
            cout << "Вихід з програми..." << endl;
            break;
        }

        cout << "Введіть перше число: ";
        cin >> x;
        cout << "Введіть друге число: ";
        cin >> y;

        switch (op) {
            case '+':
                cout << "Результат: " << x << " + " << y << " = " << add(x, y) << endl;
                break;
            case '-':
                cout << "Результат: " << x << " - " << y << " = " << subtract(x, y) << endl;
                break;
            case '*':
                cout << "Результат: " << x << " * " << y << " = " << multiply(x, y) << endl;
                break;
            case '/':
                if (y == 0) {
                    cout << "Помилка: ділення на нуль!" << endl;
                } else {
                    cout << "Результат: " << x << " / " << y << " = " << divide(x, y) << endl;
                }
                break;
            default:
                cout << "Невідома операція!" << endl;
        }
    }
    return 0;
}
