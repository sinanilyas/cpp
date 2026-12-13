#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayi1 = 5;
    int sayi2 = 8;

    /* Yıldız işareti tipin değil, yanındaki değişkenin parçasıdır.
     * Aşağıdaki satırda yalnızca isaretci1 işaretçidir; isaretci2 int
     * tipinde bir değişkendir. */
    int* isaretci1, isaretci2;

    isaretci1 = &sayi1;
    isaretci2 = &sayi2; // HATA: isaretci2 işaretçi değildir, adres saklayamaz.

    /* Bir satırda birden fazla işaretçi tanımlanırken her değişkenin
     * önüne * yazılır:
     *
     *     int *isaretci1, *isaretci2;
     */

    return 0;
}
