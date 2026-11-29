#include <iostream>
#include <windows.h>
using namespace std;

/* return ile döndürülen değer fonksiyonun dönüş tipine dönüştürülür.
 * Bu nedenle döndürülen değerin tipi ile fonksiyonun dönüş tipi aynı
 * olmalıdır.
 *
 * Bu fonksiyon iki sayının ortalamasını double olarak hesaplar, ancak
 * dönüş tipi int olduğu için ortalamanın ondalıklı kısmı atılır. */
int ortalama(int a, int b) // MANTIK HATASI: Dönüş tipi double olmalıdır
{
    double sonuc = (a + b) / 2.0;

    return sonuc;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Değer fonksiyondan int olarak döndüğü için double tipinde bir
     * değişkene atansa da ondalıklı kısım geri gelmez. */
    double ort = ortalama(7, 8);

    cout << ort << endl; // 7 (7.5 olmalıydı)

    /* Döndürülen değer dönüş tipine dönüştürülemiyorsa (örneğin dönüş
     * tipi int olan bir fonksiyonda string döndürülürse) program
     * derlenmez. */

    return 0;
}
