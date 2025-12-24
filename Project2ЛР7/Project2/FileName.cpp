#include <iostream>
#include <stdexcept>
using namespace std;

struct TimeConverter {
    // Секунды в минуты
    static double secondsToMinutes(double seconds) {
        if (seconds < 0)
        {
            throw invalid_argument(" Время не может быть отрицательным ");
        }
        return seconds / 60.0;
    }

    // Минуты в часы
    static double minutesToHours(double minutes) {
        if (minutes < 0)
        {
            throw invalid_argument(" Время не может быть отрицательным ");
        }
        return minutes / 60.0;
    }

    // Часы в дни
    static double hoursToDays(double hours) {
        if (hours < 0)
        {
            throw invalid_argument(" Время не может быть отрицательным ");
        }
        return hours / 24.0;
    }

    // Дни в недели
    static double daysToWeeks(double days) {
        if (days < 0)
        {
            throw invalid_argument(" Время не может быть отрицательным ");
        }
        return days / 7.0;
    }
};

int main() {
    setlocale(0, "");
    int choice;
    double value;

    cout << " === КОНВЕРТЕР ВРЕМЕННЫХ ИНТЕРВАЛОВ ===" << endl << endl;

    do {
        cout << "\n === МЕНЮ ===" << endl;
        cout << " 1. Секунды в минуты" << endl;
        cout << " 2. Минуты в часы" << endl;
        cout << " 3. Часы в дни" << endl;
        cout << " 4. Дни в недели" << endl;
        cout << " 0. Выход" << endl;
        cout << " Выберите действие: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4)
        {
            cout << " Введите значение для конвертации: ";
            cin >> value;

            switch (choice)
            {
            case 1:
                cout << value << " секунд = " << TimeConverter::secondsToMinutes(value) << " минут" << endl;
                break;
            case 2:
                cout << value << " минут = " << TimeConverter::minutesToHours(value) << " часов" << endl;
                break;
            case 3:
                cout << value << " часов = " << TimeConverter::hoursToDays(value) << " дней" << endl;
                break;
            case 4:
                cout << value << " дней = " << TimeConverter::daysToWeeks(value) << " недель" << endl;
                break;
            }
        }
        else if (choice != 0) {
            cout << " Неверный выбор! Попробуйте снова." << endl;
        }

    } while (choice != 0);

    cout << " Выход из программы." << endl;

    return 0;
}