#include <iostream>
#include <fstream>
#include <string>
#include "11.1h"

using namespace std;

bool FileExists(char* fname) // перевірка, чи можна відкрити файл для зчитування
{
    ifstream fin(fname);     // відкрили файл для зчитування
    return fin.is_open();    // true, якщо файл відкрито успішно
}

void PrintTXT(char* fname)   // виведення файлу на екран
{
    ifstream fin(fname);     // відкрили файл для зчитування
    string s;                // прочитаний рядок
    while (getline(fin, s))  // поки можна прочитати рядок
    {
        cout << s << endl;   // виводимо його на екран
    }
    cout << endl;
}

bool ContainsSQorQS(char* fname) // пошук у файлі пари сусідніх букв "SQ" або "QS"
{                                // повертає true, якщо така пара є
    ifstream fin(fname);     // відкрили файл для зчитування
    string s;                // прочитаний рядок
    while (getline(fin, s))  // поки можна прочитати рядок
    {                        // скануємо його: порівнюємо пари сусідніх символів
        for (unsigned i = 1; i < s.length(); i++)
            if ((s[i - 1] == 'S' && s[i] == 'Q') ||
                (s[i - 1] == 'Q' && s[i] == 'S'))
                return true; // пару знайдено – подальший пошук не потрібен
    }
    return false;            // файл прочитано повністю, пари немає
}