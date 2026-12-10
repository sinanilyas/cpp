#include <iostream>
#include <windows.h>
using namespace std;

class Kus
{
public:
    Kus()
    {
        cout << "Kuş oluşturuldu." << endl;
    }
};

class Tavuk : public Kus
{
public:
    Tavuk()
    {
        cout << "Tavuk oluşturuldu." << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Türetilmiş sınıftan bir nesne oluşturulduğunda önce temel sınıfın,
     * sonra türetilmiş sınıfın kurucu fonksiyonu çalışır. */
    Tavuk tavuk;

    /* Ekran çıktısı:
     * Kuş oluşturuldu.
     * Tavuk oluşturuldu.
     */

    return 0;
}
