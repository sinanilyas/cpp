#include <iostream>
#include <windows.h>
using namespace std;

class Kus
{
protected:
    int kanatSayisi;
};

class Tavuk : public Kus
{
public:
    int yumurtaSayisi;
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Tavuk tavuk;

    tavuk.yumurtaSayisi = 5;

    /* Miras alınan protected üyeler türetilmiş sınıfta da protected
     * olur. Bu yüzden türetilmiş sınıfın nesnelerinden de erişilemez. */

    // HATA: kanatSayisi protected olduğu için main fonksiyonundan erişilemez.
    tavuk.kanatSayisi = 2;

    return 0;
}
