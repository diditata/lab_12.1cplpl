#include <iostream>
#include <fstream>
#include "CopyInvalidSinValues.h"
#include "IsSinPossible.h"

using namespace std;

void CopyInvalidSinValues(char* fname, char* gname)
{
    ifstream fin(fname, ios::binary);
    ofstream fout(gname, ios::binary);

    if (!fin || !fout)
    {
        cout << "Помилка відкриття файлів.\n";
        return;
    }

    double x;
    while (fin.read((char*)&x, sizeof(double)))
    {
        if (!IsSinPossible(x))
            fout.write((char*)&x, sizeof(double));
    }

    fin.close();
    fout.close();
}
