#include <iostream>
#include <windows.h>
using namespace std;

class Sayac
{
private:
    int sayi;

public:
    Sayac(int baslangicDegeri) : sayi(baslangicDegeri)
    {
    }

    /* == operatörü aşırı yüklenmezse iki Sayac nesnesi == ile
     * karşılaştırılamaz; program derlenmez. */
    bool operator==(Sayac diger)
    {
        return sayi == diger.sayi;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Sayac sayac1(10), sayac2(10), sayac3(50);

    cout << (sayac1 == sayac2 ? "Aynı" : "Farklı") << endl; // Aynı
    cout << (sayac1 == sayac3 ? "Aynı" : "Farklı") << endl; // Farklı

    return 0;
}
