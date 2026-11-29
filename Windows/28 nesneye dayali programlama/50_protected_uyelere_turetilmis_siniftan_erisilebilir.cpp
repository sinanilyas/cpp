#include <iostream>
#include <windows.h>
using namespace std;

class Kus
{
public:
    int yas;

protected:
    int kanatSayisi;
};

class Tavuk : public Kus
{
public:
    int yumurtaSayisi;

    void kanatSayisiniAta(int sayi)
    {
        // Türetilmiş sınıfın fonksiyonlarından protected üyeye erişilebilir.
        kanatSayisi = sayi;
    }

    void yazdir()
    {
        cout << "Yaş: " << yas << endl;
        cout << "Kanat sayısı: " << kanatSayisi << endl;
        cout << "Yumurta sayısı: " << yumurtaSayisi << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Tavuk tavuk;

    tavuk.yas = 1;
    tavuk.kanatSayisiniAta(2);
    tavuk.yumurtaSayisi = 5;

    tavuk.yazdir();

    /* Ekran çıktısı:
     * Yaş: 1
     * Kanat sayısı: 2
     * Yumurta sayısı: 5
     */

    return 0;
}
