#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;

    Hayvan() : yas(0)
    {
    }

    Hayvan(int hayvanYasi) : yas(hayvanYasi)
    {
    }

    void yazdir()
    {
        cout << "Yaş: " << yas << endl;
    }
};

class Tavuk : public Hayvan
{
public:
    int yumurtaSayisi;

    /* Temel sınıfın kurucusu aşırı yüklenmişse ve parametresiz kurucu
     * da varsa, türetilmiş sınıfın kurucusunda temel sınıfın kurucusu
     * çağrılmadığında parametresiz kurucu kendiliğinden çağrılır. */
    Tavuk(int yumurta) : yumurtaSayisi(yumurta)
    {
    }

    void yazdir()
    {
        cout << "Tavuk" << endl;
        Hayvan::yazdir();
        cout << "Yumurta sayısı: " << yumurtaSayisi << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Tavuk tavuk(5);

    tavuk.yazdir();

    /* Ekran çıktısı:
     * Tavuk
     * Yaş: 0
     * Yumurta sayısı: 5
     */

    return 0;
}
