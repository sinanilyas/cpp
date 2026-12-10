#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;
};

/* Türetilmiş sınıfın fonksiyonları, temel sınıftan miras alınan public
 * üyeleri kendi üyeleri gibi kullanabilir. Böylece her sınıf kendi
 * nesnesinin bilgilerini kendisi yazdırır. */
class Tavuk : public Hayvan
{
public:
    int yumurtaSayisi;

    void yazdir()
    {
        cout << "Tavuk" << endl;
        cout << "Yaş: " << yas << endl;
        cout << "Yumurta sayısı: " << yumurtaSayisi << endl << endl;
    }
};

class Inek : public Hayvan
{
public:
    int sutMiktari;

    void yazdir()
    {
        cout << "İnek" << endl;
        cout << "Yaş: " << yas << endl;
        cout << "Süt miktarı: " << sutMiktari << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Tavuk tavuk;
    Inek inek;

    tavuk.yas = 1;
    tavuk.yumurtaSayisi = 5;

    inek.yas = 2;
    inek.sutMiktari = 20;

    tavuk.yazdir();
    inek.yazdir();

    return 0;
}
