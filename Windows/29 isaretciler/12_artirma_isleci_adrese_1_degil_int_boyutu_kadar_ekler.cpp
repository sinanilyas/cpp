#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[3] = {10, 20, 30};

    int* isaretci = &sayilar[0];

    cout << isaretci << endl;  // Örneğin 0x6ffe10
    cout << *isaretci << endl; // 10

    /* İşaretçi 1 artırıldığında adres 1 değil, gösterdiği tipin boyutu
     * kadar, yani sizeof(int) kadar (genellikle 4) artar. Dizinin
     * elemanları bellekte art arda saklandığı için işaretçi artık bir
     * sonraki elemanı gösterir. */
    isaretci++;

    cout << isaretci << endl;  // Örneğin 0x6ffe14 (4 fazlası)
    cout << *isaretci << endl; // 20

    return 0;
}
