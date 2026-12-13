#include <iostream>
using namespace std;

int main(int argc, char** argv)
{
    int sayi = 5;

    cout << &sayi << endl; // Örneğin 0x6ffe1c

    /* Değişkenin adresi değişken tanımlandığında belirlenir. Program
     * içinde değişkenin adresi değiştirilemez. */

    // HATA: Değişkenin adresi değiştirilemez.
    &sayi = 0x6ffe20;

    return 0;
}
