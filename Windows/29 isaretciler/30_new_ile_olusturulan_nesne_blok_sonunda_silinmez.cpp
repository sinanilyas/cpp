#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;

    Hayvan()
    {
        cout << "Nesne oluşturuldu." << endl;
    }

    ~Hayvan()
    {
        cout << "Nesne silindi." << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << "main fonksiyonu başladı." << endl;

    /* Blok içinde tanımlanan nesneler blok sona erdiğinde silinir. new ile
     * oluşturulan nesneler ise blok sona erdiğinde silinmez; yalnızca
     * adresi saklayan kopek işaretçisi silinir. */
    {
        Hayvan* kopek = new Hayvan; // Kurucu fonksiyon çalışır.

        kopek->yas = 5;
    }

    cout << "main fonksiyonu bitiyor." << endl;

    /* Ekran çıktısı:
     * main fonksiyonu başladı.
     * Nesne oluşturuldu.
     * main fonksiyonu bitiyor.
     *
     * Nesnenin yıkıcı fonksiyonu program sona erdiğinde de çalışmaz.
     * Nesnenin adresi kaybolduğu için artık bu nesneye erişilemez ve nesne
     * silinemez. Bu duruma bellek sızıntısı (memory leak) denir. new ile
     * oluşturulan nesneler programcı tarafından silinmelidir. */

    return 0;
}
