#include <iostream>
#include <windows.h>
using namespace std;

/* Ortak üyeleri yazdıran fonksiyon temel sınıfa bir kez yazılır.
 * Miras alınan bu fonksiyon türetilmiş sınıfların fonksiyonlarından
 * çağrılabilir. */
class Hayvan
{
public:
    int yas;

    void yasiYazdir()
    {
        cout << "Yaş: " << yas << endl;
    }
};

class Tavuk : public Hayvan
{
public:
    int yumurtaSayisi;

    void yazdir()
    {
        cout << "Tavuk" << endl;
        yasiYazdir();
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
        yasiYazdir();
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
