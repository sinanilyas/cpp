#include <iostream>
#include <string>
using namespace std;

/* Yapının içine fonksiyon da yazılabilir. Yapının içinde tanımlanan
 * fonksiyonlara üye fonksiyon ya da metot denir. Üye fonksiyonlar
 * yapının değişkenlerini parametre olarak almadan doğrudan kullanabilir. */
struct Urun
{
    string ad;
    double fiyat;

    void yazdir()
    {
        cout << ad << ": " << fiyat << " TL" << endl;
    }
};

int main(int argc, char** argv)
{
    Urun urun;

    urun.ad = "TV";
    urun.fiyat = 25000;

    // Üye fonksiyonlar da nokta (.) operatörü ile çağrılır.
    urun.yazdir(); // TV: 25000 TL

    return 0;
}
