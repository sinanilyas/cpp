#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double sayilar[3] = {1.5, 2.5, 3.5};

    double* isaretci = &sayilar[0];

    cout << isaretci << endl;  // Örneğin 0x6ffe00
    cout << *isaretci << endl; // 1.5

    /* double* tipindeki işaretçi 1 artırıldığında adres sizeof(double)
     * kadar, yani 8 artar. İşaretçinin tipi, adresin ne kadar artacağını
     * belirler. */
    isaretci++;

    cout << isaretci << endl;  // Örneğin 0x6ffe08 (8 fazlası)
    cout << *isaretci << endl; // 2.5

    return 0;
}
