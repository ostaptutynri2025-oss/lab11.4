#include "Lab11_4.h"

void CreateTXT(char* fname)
{
    ofstream fout(fname);
    if (!fout)
    {
        cerr << "ПОМИЛКА: Не вдалося створити файл '" << fname << "'!" << endl;
        return;
    }

    char ch;
    string s;
    cout << "\n--- Режим створення файлу ---" << endl;
    do
    {
        cin.get();
        cin.sync(); // Очистка буфера перед введенням
        cout << "Введіть рядок тексту: ";
        getline(cin, s);
        fout << s << endl;

        cout << "Додати ще один рядок? (y - так / n - ні): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    cout << "Файл успішно збережено." << endl << endl;
    fout.close();
}

void PrintTXT(char* fname)
{
    ifstream fin(fname);
    if (!fin)
    {
        cerr << "ПОМИЛКА: Файл '" << fname << "' не знайдено або неможливо відкрити!" << endl;
        return;
    }

    string s;
    cout << "\n>>> Вміст файлу '" << fname << "':" << endl;
    cout << "------------------------------------------------" << endl;
    while (getline(fin, s))
    {
        cout << s << endl;
    }
    cout << "------------------------------------------------" << endl << endl;
    fin.close();
}

// Рекурсивна функція для перевороту порядку рядків (за методичкою)
void ProcessRecursively(ifstream& fin, ofstream& fout, char excludeChar)
{
    string s;
    // Крок 1: Читаємо рядок
    if (getline(fin, s))
    {
        // Крок 2: Йдемо вглиб (наступний рядок), поки не дійдемо до кінця файлу
        ProcessRecursively(fin, fout, excludeChar);

        // Крок 3: Коли повертаємося назад (від останнього до першого),
        // обробляємо поточний рядок (видаляємо символ)
        string processedS = "";
        for (size_t i = 0; i < s.length(); i++)
        {
            if (s[i] != excludeChar) // Якщо це НЕ заборонений символ
            {
                processedS += s[i];  // додаємо його у результат
            }
        }
        // Записуємо оброблений рядок у файл
        fout << processedS << endl;
    }
}

void ProcessTXT(char* fname, char* gname, char c)
{
    ifstream fin(fname);
    if (!fin)
    {
        cerr << "ПОМИЛКА: Вхідний файл '" << fname << "' не існує!" << endl;
        return;
    }

    ofstream fout(gname);
    if (!fout)
    {
        cerr << "ПОМИЛКА: Не вдалося створити вихідний файл '" << gname << "'!" << endl;
        fin.close();
        return;
    }

    cout << "Розпочато обробку файлу..." << endl;

    // Запуск рекурсії
    ProcessRecursively(fin, fout, c);

    cout << "Успіх! Рядки перевернуто, символ '" << c << "' видалено." << endl;
    cout << "Результат збережено у файл '" << gname << "'." << endl << endl;

    fin.close();
    fout.close();
}