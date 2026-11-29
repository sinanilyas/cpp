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

    /* Türetilmiş sınıfın kurucusu, temel sınıfın parametreli kurucusuna
     * sabit bir değer de gönderebilir. Böylece Tavuk nesnesi
     * oluşturulurken yaş gönderilmesi gerekmez. */
    Tavuk(int yumurta) : Hayvan(0), yumurtaSayisi(yumurta)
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
