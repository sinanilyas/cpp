#include <iostream>
#include <string>
using namespace std;

class Urun
{
    // Erişim belirteci yazılmadığı için bu üyeler private'tır.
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
    Urun urun;

    urun.degerAta("TV", 25000);
    urun.yazdir(); // TV: 25000 TL

    return 0;
}
