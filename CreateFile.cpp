#define NOMINMAX
#include <iostream>
#include <fstream>
#include "CreateFile.h"

using namespace std;

void createFile(char* fname)
{
    ofstream fout(fname, ios::binary);
    if (!fout)
    {
        cout << "Не вдалося відкрити файл для запису.\n";
        return;
    }

    char ch;
    double x;

    do
    {
        cout << "Введіть дійсне число: ";
        while (!(cin >> x))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка. Введіть число ще раз: ";
        }

        fout.write((char*)&x, sizeof(double));

        cout << "Продовжити? (y/n): ";
        cin >> ch;

    } while (ch == 'y' || ch == 'Y');

    fout.close();
    cout << endl;
}
