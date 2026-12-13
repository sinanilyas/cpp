#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Her değişken bellekte bir yerde saklanır. Değişkenin bellekteki
     * yerine adres denir. Her değişkenin kendine ait bir adresi vardır.
     *
     * Değişkenin adının önüne & işleci (adres işleci) yazılırsa
     * değişkenin adresi elde edilir. */
    int sayi = 5;

    cout << sayi << endl;  // 5 (değişkenin değeri)
    cout << &sayi << endl; // Örneğin 0x6ffe1c (değişkenin adresi)

    /* Adresler 16'lı sayı sisteminde yazdırılır. Adres bilgisayara ve
     * programın her çalıştırılmasına göre değişebilir. Bazı derleyiciler
     * adresi başında 0x olmadan ve sıfırlarla yazar.
     *
     * Bu & işareti, fonksiyonlar konusundaki referans parametrelerde
     * kullanılan & işaretiyle karıştırılmamalıdır. Tanımlamada tipten
     * sonra yazılan & referans tanımlar; bir ifadede değişkenin önüne
     * yazılan & ise değişkenin adresini verir. */

    return 0;
}
