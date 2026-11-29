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

    ~Kus()
    {
        cout << "Kuş silindi." << endl;
    }
};

class Tavuk : public Kus
{
public:
    Tavuk()
    {
        cout << "Tavuk oluşturuldu." << endl;
    }

    ~Tavuk()
    {
        cout << "Tavuk silindi." << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Nesne silinirken yıkıcı fonksiyonlar, kurucu fonksiyonların ters
     * sırasıyla çalışır: Önce türetilmiş sınıfın, sonra temel sınıfın
     * yıkıcı fonksiyonu çalışır. */
    Tavuk tavuk;

    /* Ekran çıktısı:
     * Kuş oluşturuldu.
     * Tavuk oluşturuldu.
     * Tavuk silindi.
     * Kuş silindi.
     */

    return 0;
}
