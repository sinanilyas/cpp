#include <iostream>
#include <windows.h>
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
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Kus kus;

    kus.yas = 1;

    // HATA: kanatSayisi protected olduğu için main fonksiyonundan erişilemez.
    kus.kanatSayisi = 2;

    return 0;
}
