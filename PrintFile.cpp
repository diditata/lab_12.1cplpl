#include <iostream>
#include <fstream>
#include "PrintFile.h"

using namespace std;


void PrintFile(char* fname)
{
    ifstream fin(fname, ios::binary);
    if (!fin)
    {
        cout << "Не вдалося відкрити файл для читання.\n";
        return;
    }

    double x;
    cout << "Вміст файлу \"" << fname << "\":\n";

    while (fin.read((char*)&x, sizeof(double)))
    {
        cout << x << endl;
    }
    cout << endl;

    fin.close();
}
