#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[5] = {10, 20, 30, 40, 50};

    int* isaretci = sayilar;

    // sizeof dizinin bütün elemanlarının kapladığı toplam alanı verir.
    cout << sizeof(sayilar) << endl; // Genellikle 20 (5 x 4)

    // İşaretçinin kapladığı alan: 64 bit programlarda 8, 32 bit programlarda 4
    cout << sizeof(isaretci) << endl;

    /* İşaretçi dizinin ilk elemanının adresini saklar, ancak dizinin kaç
     * elemanlı olduğunu bilmez. Bu yüzden dizinin eleman sayısı işaretçi
     * ve sizeof kullanılarak bulunamaz. */

    return 0;
}
