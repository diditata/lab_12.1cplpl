#define NOMINMAX
#include <iostream>
#include <fstream>
#include <string>
#include <limits>
#include "Windows.h"

#include "CreateFile.h"
#include "PrintFile.h"
#include "IsSinPossible.h"
#include "CopyInvalidSinValues.h"

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char fname[100];
    cout << "Введіть ім'я першого файлу: ";
    cin >> fname;

    createFile(fname);
    PrintFile(fname);

    char gname[100];
    cout << "Введіть ім'я другого файлу: ";
    cin >> gname;

    CopyInvalidSinValues(fname, gname);
    PrintFile(gname);

    return 0;
}
