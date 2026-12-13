#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[5] = {10, 20, 30, 40, 50};

    int* isaretci = sayilar;

    isaretci++; // İşaretçinin değeri değiştirilebilir.

    /* Dizinin adı ilk elemanın adresi olarak kullanılır, ancak bir
     * işaretçi değişken değildir. Değişkenlerin adresleri gibi dizinin
     * adresi de değiştirilemez. */

    // HATA: Dizinin adı artırılamaz.
    sayilar++;

    return 0;
}
