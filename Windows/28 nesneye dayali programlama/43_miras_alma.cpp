#include <iostream>
#include <windows.h>
using namespace std;

/* Miras alma (kalıtım, inheritance) ile bir sınıfın üyeleri başka
 * sınıflara aktarılır. Sınıfların ortak üyeleri bir kez yazılır, diğer
 * sınıflar bu üyeleri miras alır. */

// Miras alınan sınıf: TEMEL SINIF (base class)
// Bazı kaynaklarda taban sınıf, ana sınıf ya da üst sınıf denir.
class Hayvan
{
public:
    int yas;
};

// Miras alan sınıf: TÜRETİLMİŞ SINIF (derived class)
// Bazı kaynaklarda alt sınıf ya da çocuk sınıf denir.
// Sınıfın adından sonra iki nokta (:), public ve temel sınıfın adı yazılır.
class Tavuk : public Hayvan
{
public:
    int yumurtaSayisi;
};

class Inek : public Hayvan
{
public:
    int sutMiktari;
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Tavuk tavuk;
    Inek inek;

    // Tavuk ve Inek sınıflarında yas üyesi yazılmasa da miras alındığı için vardır.
    tavuk.yas = 1;
    tavuk.yumurtaSayisi = 5;

    inek.yas = 2;
    inek.sutMiktari = 20;

    cout << "Tavuk" << endl;
    cout << "Yaş: " << tavuk.yas << endl;
    cout << "Yumurta sayısı: " << tavuk.yumurtaSayisi << endl << endl;

    cout << "İnek" << endl;
    cout << "Yaş: " << inek.yas << endl;
    cout << "Süt miktarı: " << inek.sutMiktari << endl;

    return 0;
}
