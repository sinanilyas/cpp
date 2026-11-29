#include <iostream>
#include <windows.h>
using namespace std;

class Zaman
{
private:
    int saat;
    int dakika;

public:
    Zaman(int saatSayisi, int dakikaSayisi) : saat(saatSayisi), dakika(dakikaSayisi)
    {
        dakikayiDuzelt();
    }

    // 59'dan büyük dakikaları saate çevirir.
    void dakikayiDuzelt()
    {
        if (dakika > 59)
        {
            saat += dakika / 60;
            dakika = dakika % 60;
        }
    }

    /* Üye fonksiyonun parametresi kendi sınıfı türünde olabilir.
     * private üyelere sınıfın dışından erişilemez, ancak sınıfın
     * fonksiyonları aynı sınıftan başka bir nesnenin private üyelerine
     * de erişebilir. */
    void ekle(Zaman diger)
    {
        saat += diger.saat;
        dakika += diger.dakika;
        dakikayiDuzelt();
    }

    void yazdir()
    {
        cout << saat << ":" << dakika << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Zaman sure1(4, 80);
    sure1.yazdir(); // 5:20

    Zaman sure2(2, 50);
    sure2.yazdir(); // 2:50

    sure1.ekle(sure2);
    sure1.yazdir(); // 8:10

    return 0;
}
