#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[5] = {10, 20, 30, 40, 50};

    int* isaretci = &sayilar[0];

    cout << isaretci << endl;  // Örneğin 0x6ffe00
    cout << *isaretci << endl; // 10

    /* İşaretçiye 2 eklendiğinde adres 2 değil, 2 x sizeof(int) kadar
     * (genellikle 8) artar. İşaretçi iki sonraki elemanı gösterir. */
    isaretci += 2;

    cout << isaretci << endl;  // Örneğin 0x6ffe08 (8 fazlası)
    cout << *isaretci << endl; // 30

    // İşaretçi azaltıldığında önceki elemanı gösterir.
    isaretci--;

    cout << *isaretci << endl; // 20

    return 0;
}
