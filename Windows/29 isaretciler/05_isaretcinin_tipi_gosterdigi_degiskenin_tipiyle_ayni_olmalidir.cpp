#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double ortalama = 75.5;

    /* İşaretçinin tipi, gösterdiği adreste hangi tipte bir değer
     * bulunduğunu belirtir. double tipindeki bir değişkenin adresi
     * double* tipindeki bir işaretçide saklanır. */
    double* isaretci1 = &ortalama;

    cout << isaretci1 << endl; // Örneğin 0x6ffe18

    // HATA: double tipindeki değişkenin adresi int* işaretçide saklanamaz.
    int* isaretci2 = &ortalama;

    cout << isaretci2 << endl;

    return 0;
}
