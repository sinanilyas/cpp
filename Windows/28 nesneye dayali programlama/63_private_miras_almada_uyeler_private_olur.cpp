#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;

protected:
    string renk;
};

/* private miras almada temel sınıfın public ve protected üyeleri
 * türetilmiş sınıfta private olur. class ile tanımlanan sınıflarda
 * miras alma biçimi yazılmazsa private miras alma yapılır. */
class Tavuk : private Hayvan
{
public:
    void degerAta(int tavukYasi, string tavukRengi)
    {
        // private üyelere sınıfın içinden erişilebilir.
        yas = tavukYasi;
        renk = tavukRengi;
    }
};

/* Tavuk sınıfında private olan üyelere Tavuk sınıfından türetilen
 * sınıflardan erişilemez. Tavuk sınıfı protected miras alsaydı bu
 * üyeler Tavuk sınıfında protected olacağı için erişilebilirdi. */
class Civciv : public Tavuk
{
public:
    void yasiAta(int civcivYasi)
    {
        // HATA: yas, Tavuk sınıfında private olduğu için erişilemez.
        yas = civcivYasi;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Civciv civciv;

    civciv.yasiAta(0);

    return 0;
}
