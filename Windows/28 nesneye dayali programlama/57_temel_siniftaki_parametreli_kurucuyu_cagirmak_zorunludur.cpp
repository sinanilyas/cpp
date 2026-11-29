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

    /* Temel sınıfta yalnızca parametreli kurucu fonksiyon varsa
     * türetilmiş sınıfın kurucusunda bu kurucu çağrılmalıdır.
     * Çağrılmazsa temel sınıfın parametresiz kurucusu çağrılmaya
     * çalışılır, ancak böyle bir kurucu olmadığı için program
     * derlenmez. */

    // HATA: Hayvan sınıfının parametreli kurucusu çağrılmadı.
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

    return 0;
}
