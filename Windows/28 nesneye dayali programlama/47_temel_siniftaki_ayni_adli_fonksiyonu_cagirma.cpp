#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;

    void yazdir()
    {
        cout << "Yaş: " << yas << endl;
    }
};

/* Türetilmiş sınıfta temel sınıftakiyle aynı adlı bir fonksiyon
 * yazılırsa türetilmiş sınıftaki fonksiyon temel sınıftakini gizler.
 * Temel sınıftaki fonksiyonu çağırmak için fonksiyon adından önce
 * temel sınıfın adı ve :: operatörü yazılır.
 *
 * Hayvan:: yazılmazsa yazdir fonksiyonu kendini çağırır. Durdurma
 * koşulu olmayan özyinelemeli fonksiyonlarda olduğu gibi fonksiyon
 * kendini durmadan çağırır ve program çöker. */
class Tavuk : public Hayvan
{
public:
    int yumurtaSayisi;

    void yazdir()
    {
        cout << "Tavuk" << endl;
        Hayvan::yazdir();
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
        Hayvan::yazdir();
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
