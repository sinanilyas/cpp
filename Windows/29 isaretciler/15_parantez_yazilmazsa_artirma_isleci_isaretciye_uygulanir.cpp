#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[3] = {10, 20, 30};

    int* isaretci = &sayilar[0];

    // Parantez içindeki *isaretci önce hesaplanır; gösterilen değer artırılır.
    (*isaretci)++;

    cout << sayilar[0] << endl; // 11

    /* Parantez yazılmazsa ++ işleci * işlecinden önce işaretçiye
     * uygulanır. *isaretci++ ifadesinde önce işaretçinin gösterdiği değer
     * kullanılır, ardından işaretçi bir sonraki elemana geçer. Dizideki
     * değer değişmez. */
    cout << *isaretci++ << endl; // 11

    cout << *isaretci << endl;  // 20
    cout << sayilar[0] << endl; // 11

    return 0;
}
