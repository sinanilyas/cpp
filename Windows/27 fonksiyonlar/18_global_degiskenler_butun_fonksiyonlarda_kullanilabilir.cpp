#include <iostream>
#include <windows.h>
using namespace std;

/* Fonksiyonların dışında tanımlanan değişkenlere global değişken denir.
 * Global değişkenler, tanımlandıkları yerden sonra yazılan bütün
 * fonksiyonlarda kullanılabilir. Fonksiyonların içinde tanımlanan
 * değişkenler ise yereldir, yalnızca tanımlandıkları fonksiyonda
 * kullanılabilir.
 *
 * Başlangıç değeri verilmeyen global değişkenler 0 olur.
 * Yerel değişkenlerde ise anlamsız bir değer bulunabilir. */
int puan;

void puanEkle(int eklenecek)
{
    // Global değişken bu fonksiyonda değiştiriliyor.
    puan += eklenecek;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << puan << endl; // 0

    puanEkle(10);
    puanEkle(25);

    // puanEkle fonksiyonunun yaptığı değişiklikler main'de de görülür.
    cout << puan << endl; // 35

    /* Global değişkenler bütün fonksiyonlarda değiştirilebildiği için
     * bir hatanın kaynağını bulmak zorlaşır. Bu nedenle gerekmedikçe
     * global değişken kullanılmamalı, değerler fonksiyonlara parametreyle
     * gönderilmelidir. */

    return 0;
}
