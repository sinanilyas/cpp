#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

/* Yıkıcı fonksiyon kendiliğinden çağrıldığı için ona değer
 * gönderilemez. Bu yüzden bir sınıfın yalnızca bir yıkıcı fonksiyonu
 * olabilir; yıkıcı fonksiyon aşırı yüklenemez. */
class Araba
{
public:
    // HATA: Yıkıcı fonksiyon parametre alamaz.
    ~Araba(string mesaj)
    {
        cout << "Nesne silindi." << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba ford;

    return 0;
}
