#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

/* Yapılar konusunda struct ile farklı tipteki değişkenlerin bir araya
 * getirilerek yeni bir tür tanımlandığı görülmüştü. Yapının içinde
 * tanımlanan değişkenlere üye denir. */
struct Urun
{
    string ad;
    double fiyat;
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Urun urun;

    urun.ad = "TV";
    urun.fiyat = 25000;

    cout << urun.ad << ": " << urun.fiyat << " TL" << endl; // TV: 25000 TL

    /* Nesneye dayalı programlamada (object-oriented programming) veriler
     * ile bu veriler üzerinde işlem yapan fonksiyonlar bir arada tutulur.
     * Bunun için fonksiyonlar da yapının içine yazılır. */

    return 0;
}
