#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayi = 7;

    int* isaretci1 = &sayi;

    // Bir işaretçi başka bir işaretçiye atanırsa sakladığı adres kopyalanır.
    int* isaretci2 = isaretci1;

    cout << isaretci1 << endl; // Örneğin 0x6ffe1c
    cout << isaretci2 << endl; // Örneğin 0x6ffe1c (aynı adres)

    /* İki işaretçi de aynı değişkeni gösterdiği için birinin aracılığıyla
     * yapılan değişiklik diğerinden de görülür. */
    *isaretci1 = 20;

    cout << *isaretci2 << endl; // 20
    cout << sayi << endl;       // 20

    return 0;
}
