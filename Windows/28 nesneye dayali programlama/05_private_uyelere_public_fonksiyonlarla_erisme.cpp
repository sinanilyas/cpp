#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

/* Bir yapıda hem private hem public üyeler olabilir. private üyelere
 * main fonksiyonundan doğrudan erişilemez, ancak public üye
 * fonksiyonlar aracılığıyla erişilebilir. */
struct Urun
{
private:
    string ad;
    double fiyat;

public:
    void degerAta(string yeniAd, double yeniFiyat)
    {
        ad = yeniAd;
        fiyat = yeniFiyat;
    }

    void yazdir()
    {
        cout << ad << ": " << fiyat << " TL" << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Urun urun;

    urun.degerAta("TV", 25000);
    urun.yazdir(); // TV: 25000 TL

    return 0;
}
