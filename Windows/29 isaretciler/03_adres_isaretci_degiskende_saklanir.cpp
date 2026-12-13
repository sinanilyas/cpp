#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayi = 5;

    /* Adresler işaretçi (pointer) adı verilen değişkenlerde saklanır.
     * İşaretçi tanımlanırken tipten sonra * yazılır. int* tipindeki bir
     * işaretçi, int tipindeki bir değişkenin adresini saklar.
     *
     * Yıldız işareti int* isaretci ya da int *isaretci biçiminde
     * yazılabilir. */
    int* isaretci = &sayi;

    cout << &sayi << endl;    // Örneğin 0x6ffe1c
    cout << isaretci << endl; // Örneğin 0x6ffe1c (aynı adres)

    // isaretci, sayi değişkeninin adresini sakladığı için sayi değişkenini gösterir.

    return 0;
}
