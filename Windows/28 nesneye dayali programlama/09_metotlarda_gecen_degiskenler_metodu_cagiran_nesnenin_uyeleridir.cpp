#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Urun
{
private:
    string ad;

public:
    void degerAta(string yeniAd)
    {
        // Fonksiyon hangi nesneden çağrıldıysa o nesnenin ad üyesi değişir.
        ad = yeniAd;
    }

    void yazdir()
    {
        // Fonksiyon hangi nesneden çağrıldıysa o nesnenin ad üyesi yazdırılır.
        cout << ad << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* televizyon ve telefon, Urun sınıfından oluşturulan iki nesnedir.
     * Başka bir deyişle Urun sınıfının birer örneğidir (instance).
     * Her nesnenin kendine ait bir ad üyesi vardır. */
    Urun televizyon, telefon;

    televizyon.degerAta("TV");
    telefon.degerAta("Telefon");

    televizyon.yazdir(); // TV
    telefon.yazdir();    // Telefon

    return 0;
}
