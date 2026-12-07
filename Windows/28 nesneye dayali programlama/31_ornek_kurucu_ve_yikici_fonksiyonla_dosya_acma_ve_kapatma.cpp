#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>
using namespace std;

/* Kurucu fonksiyon nesne kullanılmadan önce yapılması gereken
 * hazırlıklar, yıkıcı fonksiyon da nesne silinirken yapılması gereken
 * temizlik işleri için kullanılır. Bu örnekte dosya kurucu fonksiyonda
 * açılır, yıkıcı fonksiyonda kapatılır. Böylece dosyayı açmak ya da
 * kapatmak unutulmaz. */
class IslemGecmisi
{
private:
    ofstream dosya;

public:
    IslemGecmisi()
    {
        dosya.open("islem_gecmisi.txt");
    }

    ~IslemGecmisi()
    {
        dosya.close();
    }

    void yaz(string metin)
    {
        dosya << metin << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    {
        IslemGecmisi gecmis;

        gecmis.yaz("Program başlatıldı.");
        gecmis.yaz("Hesaplama yapıldı.");
        gecmis.yaz("Program kapatıldı.");
    }

    // Nesne hafızadan silindi ve dosya kapatıldı.

    cout << "İşlemler islem_gecmisi.txt dosyasına yazıldı." << endl;

    /* islem_gecmisi.txt dosyasının içeriği:
     * Program başlatıldı.
     * Hesaplama yapıldı.
     * Program kapatıldı.
     */

    return 0;
}
