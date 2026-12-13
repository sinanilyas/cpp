#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[5] = {10, 20, 30, 40, 50};

    /* sayilar + 1 ifadesi ikinci elemanın, sayilar + 2 ifadesi üçüncü
     * elemanın adresini verir. Önlerine * yazılırsa bu elemanların
     * değerleri elde edilir. sayilar[i] yazımı *(sayilar + i) anlamına
     * gelir. */
    cout << *(sayilar + 0) << endl; // 10 (sayilar[0])
    cout << *(sayilar + 1) << endl; // 20 (sayilar[1])
    cout << *(sayilar + 2) << endl; // 30 (sayilar[2])
    cout << *(sayilar + 3) << endl; // 40 (sayilar[3])
    cout << *(sayilar + 4) << endl; // 50 (sayilar[4])

    /* Köşeli parantez işaretçilerle de kullanılabilir. isaretci[2]
     * yazımı *(isaretci + 2) anlamına gelir. */
    int* isaretci = sayilar;

    cout << isaretci[2] << endl; // 30

    return 0;
}
