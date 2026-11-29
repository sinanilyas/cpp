#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;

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

    /* Temel sınıfın parametreli kurucusuna gönderilecek değer,
     * türetilmiş sınıfın kurucusuna parametre olarak gönderilir. */
    Tavuk(int tavukYasi, int yumurta) : Hayvan(tavukYasi), yumurtaSayisi(yumurta)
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

    Tavuk tavuk(1, 5); // 1, Hayvan sınıfının kurucusuna gönderilir.

    tavuk.yazdir();

    /* Ekran çıktısı:
     * Tavuk
     * Yaş: 1
     * Yumurta sayısı: 5
     */

    return 0;
}
