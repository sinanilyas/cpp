#include <iostream>
#include <windows.h>
using namespace std;

class Araba
{
public:
    Araba()
    {
        cout << "Nesne oluşturuldu." << endl;
    }

    /* Yıkıcı fonksiyon (destructor):
     * - Adı, başına ~ işareti konmuş sınıf adıdır.
     * - Dönüş tipi yazılmaz ve parametre almaz.
     * - Nesne bellekten silinirken kendiliğinden çalışır. */
    ~Araba()
    {
        cout << "Nesne silindi." << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << "main fonksiyonu başladı." << endl;

    Araba ford;

    cout << "main fonksiyonu bitiyor." << endl;

    /* Ekran çıktısı:
     * main fonksiyonu başladı.
     * Nesne oluşturuldu.
     * main fonksiyonu bitiyor.
     * Nesne silindi.
     *
     * ford nesnesi main fonksiyonu sona ererken silinir. */

    return 0;
}
