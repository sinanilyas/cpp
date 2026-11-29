#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

/* private altına yazılan üyelere yalnızca yapının içinden, yani
 * yapının üye fonksiyonlarından erişilebilir. */
struct Urun
{
private:
    string ad;
    double fiyat;
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Urun urun;

    // HATA: fiyat private olduğu için main fonksiyonundan erişilemez.
    urun.fiyat = 25000;

    return 0;
}
