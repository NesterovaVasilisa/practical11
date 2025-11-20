#include <iostream>
#include <string>

using namespace std;

// Функция для очистки консоли (зависит от ОС)
void clearConsole() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

int main() {
    setlocale(LC_ALL, "Russian");
    int mainChoice = 0;

    cout << "==============================\n";
    cout << "    Программа - \"Геометрические фигуры\"\n";
    cout << "==============================\n";

    while (true) {
        // Главное меню
        cout << "\nМеню:\n";
        cout << "[ 1 ] Линия\n";
        cout << "[ 0 ] Выйти\n";
        cout << "Выберите пункт: ";
        cin >> mainChoice;

        if (mainChoice == 0) {
            cout << "Завершение работы.\n";
            break;
        }
        else if (mainChoice == 1) {
            // Выбор фигуры
            clearConsole();
            cout << "==============================\n";
            cout << "    Фигура: \"Линия\"\n";
            cout << "==============================\n";

            int lineType = 0;
            // Выбор типа линии
            cout << "[ 1 ] Горизонтальная\n";
            cout << "[ 2 ] Вертикальная\n";
            cout << "Выберите тип: ";
            cin >> lineType;

            // Запрос длины и символа
            int length = 0;
            char texture = ' ';

            cout << "Длина линии: ";
            cin >> length;

            cout << "Текстура линии (один символ): ";
            cin >> texture;

            // Проверка на корректность длины
            if (length <= 0) {
                cout << "Некорректная длина. Попробуйте снова.\n";
                continue;
            }

            // Вывод результата
            cout << "\n[ + ] Результат:\n";

            if (lineType == 1) {
                // Горизонтальная линия
                for (int i = 0; i < length; ++i) {
                    cout << texture << "  ";
                }
                cout << "\n";
            }
            else if (lineType == 2) {
                // Вертикальная линия
                for (int i = 0; i < length; ++i) {
                    cout << texture << "\n";
                }
            }
            else {
                cout << "Некорректный выбор типа линии.\n";
            }
        }
        else {
            cout << "Некорректный выбор. Пожалуйста, попробуйте снова.\n";
        }
    }

    return 0;
}
