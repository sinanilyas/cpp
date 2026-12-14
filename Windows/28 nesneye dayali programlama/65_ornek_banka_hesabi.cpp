#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

/* bakiye private olduğu için main fonksiyonundan değiştirilemez.
 * Bakiye yalnızca paraYatir ve paraCek fonksiyonlarıyla, bu
 * fonksiyonlardaki denetimlerden geçerek değişebilir. */
class BankaHesabi
{
private:
    string sahip;
    double bakiye;

public:
    BankaHesabi(string hesapSahibi) : sahip(hesapSahibi), bakiye(.0)
    {
    }

    void paraYatir(double miktar)
    {
        if (miktar > .0)
        {
            bakiye += miktar;
        }
    }

    // Para çekilebilirse true, bakiye yetersizse false döndürür.
    bool paraCek(double miktar)
    {
        if (miktar > 0 && miktar <= bakiye)
        {
            bakiye -= miktar;
            return true;
        }

        return false;
    }

    void yazdir()
    {
        cout << sahip << ": " << bakiye << " TL" << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    BankaHesabi hesap("Ali");

    hesap.paraYatir(1000);
    hesap.yazdir(); // Ali: 1000 TL

    double miktar;

    cout << "Çekilecek miktarı giriniz: ";
    cin >> miktar;

    if (hesap.paraCek(miktar))
    {
        cout << "Para çekildi." << endl;
    }
    else
    {
        cout << "Para çekilemedi." << endl;
    }

    hesap.yazdir();

    /* Örneğin 300 girilirse:
     * Para çekildi.
     * Ali: 700 TL
     *
     * Örneğin 1500 girilirse:
     * Para çekilemedi.
     * Ali: 1000 TL
     */

    return 0;
}
