#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;
};

class Kus
{
public:
    int kanatSayisi;
};

/* Bir sınıf birden fazla sınıftan miras alabilir. Temel sınıflar
 * virgülle ayrılarak yazılır. C# ve Java gibi bazı dillerde bir sınıf
 * yalnızca bir sınıftan miras alabilir. */
class Tavuk : public Hayvan, public Kus
{
public:
    int yumurtaSayisi;

    void yazdir()
    {
        cout << "Yaş: " << yas << endl;                      // Hayvan sınıfından
        cout << "Kanat sayısı: " << kanatSayisi << endl;     // Kus sınıfından
        cout << "Yumurta sayısı: " << yumurtaSayisi << endl; // Tavuk sınıfından
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Tavuk tavuk;

    tavuk.yas = 1;
    tavuk.kanatSayisi = 2;
    tavuk.yumurtaSayisi = 5;

    tavuk.yazdir();

    /* Ekran çıktısı:
     * Yaş: 1
     * Kanat sayısı: 2
     * Yumurta sayısı: 5
     */

    return 0;
}
