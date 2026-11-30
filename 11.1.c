#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "11.1h"

bool FileExists(char* fname)    // перевірка, чи можна відкрити файл для зчитування
{
    FILE* f = fopen(fname, "r");    // відкрили файл для зчитування
    if (f == NULL)                  // файл не відкрився
        return false;
    fclose(f);                      // закрили файл
    return true;
}

void PrintTXT(char* fname)      // виведення файлу на екран
{
    FILE* f = fopen(fname, "r");    // відкрили файл для зчитування
    if (f == NULL)
        return;
    int ch;                         // прочитаний символ
    while ((ch = fgetc(f)) != EOF)  // поки можна прочитати символ
        putchar(ch);                // виводимо його на екран
    printf("\n");
    fclose(f);                      // закрили файл
}

bool ContainsSQorQS(char* fname)    // пошук у файлі пари сусідніх букв "SQ" або "QS"
{                                   // повертає true, якщо така пара є
    FILE* f = fopen(fname, "r");    // відкрили файл для зчитування
    if (f == NULL)
        return false;

    int prev = 0;                   // попередній символ у поточному рядку (0 – немає)
    int ch;                         // прочитаний символ
    while ((ch = fgetc(f)) != EOF)  // поки можна прочитати символ
    {
        if ((prev == 'S' && ch == 'Q') ||
            (prev == 'Q' && ch == 'S'))
        {
            fclose(f);              // пару знайдено – закрили файл
            return true;            // подальший пошук не потрібен
        }
        if (ch == '\n')             // новий рядок: літери в різних рядках не сусідні
            prev = 0;
        else
            prev = ch;
    }
    fclose(f);                      // закрили файл
    return false;                   // файл прочитано повністю, пари немає
}