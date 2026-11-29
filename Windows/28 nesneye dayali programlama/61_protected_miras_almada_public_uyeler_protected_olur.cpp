#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;
};

/* Temel sınıfın adından önce yazılan public, protected ya da private
 * miras alma biçimini belirtir. protected miras almada temel sınıfın
 * public üyeleri türetilmiş sınıfta protected olur. */
class Tavuk : protected Hayvan
{
public:
    int yumurtaSayisi;

    void yazdir()
    {
        // protected üyeye sınıfın içinden erişilebilir.
        cout << "Yaş: " << yas << endl;
        cout << "Yumurta sayısı: " << yumurtaSayisi << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Hayvan hayvan;
    hayvan.yas = 1; // Hayvan sınıfında yas public olduğu için erişilebilir.

    Tavuk tavuk;

    // HATA: yas, Tavuk sınıfında protected olduğu için erişilemez.
    tavuk.yas = 1;

    return 0;
}
