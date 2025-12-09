#include "Lab11_4.h"

int main()
{
    // Налаштування української мови у консолі (Windows)
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char fname[100];      // Ім'я вхідного файлу
    char gname[100];      // Ім'я файлу результату
    char excludeChar;     // Символ, який треба стерти
    int menuItem;

    do
    {
        cout << "================ МЕНЮ ПРОГРАМИ =================" << endl;
        cout << "[1] - Створити вхідний файл (ввести текст)" << endl;
        cout << "[2] - Показати вміст вхідного файлу" << endl;
        cout << "[3] - ОБРОБИТИ ФАЙЛ (Реверс рядків + видалення символу)" << endl;
        cout << "[4] - Показати файл-результат" << endl;
        cout << "[0] - Вихід" << endl;
        cout << "================================================" << endl;
        cout << "Ваш вибір: ";
        cin >> menuItem;

        switch (menuItem)
        {
        case 1:
            cout << "Введіть ім'я файлу для створення (наприклад input.txt): ";
            cin >> fname;
            CreateTXT(fname);
            break;

        case 2:
            cout << "Введіть ім'я файлу для перегляду: ";
            cin >> fname;
            PrintTXT(fname);
            break;

        case 3:
            cout << "\n--- Налаштування обробки ---" << endl;
            cout << "Введіть ім'я існуючого файлу (звідки читати): ";
            cin >> fname;
            cout << "Введіть ім'я нового файлу (куди писати): ";
            cin >> gname;
            cout << "Введіть один символ, який треба видалити: ";
            cin >> excludeChar;
            ProcessTXT(fname, gname, excludeChar);
            break;

        case 4:
            cout << "Введіть ім'я файлу результату: ";
            cin >> gname;
            PrintTXT(gname);
            break;

        case 0:
            cout << "Дякую за використання програми! До побачення." << endl;
            break;

        default:
            cout << "Помилка: Такого пункту немає в меню! Спробуйте ще раз.\n" << endl;
        }

    } while (menuItem != 0);

    return 0;
}