#include <iostream>
using namespace std;

/* protected üyelere private üyeler gibi sınıfın dışından erişilemez.
 * private üyelerden farkı, bu sınıftan türetilen sınıfların
 * fonksiyonlarından erişilebilmesidir. */
class Kus
{
public:
    int yas;

protected:
    int kanatSayisi;
};

int main(int argc, char** argv)
{
    Kus kus;

    kus.yas = 1;

    // HATA: kanatSayisi protected olduğu için main fonksiyonundan erişilemez.
    kus.kanatSayisi = 2;

    return 0;
}
