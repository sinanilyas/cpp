#include <iostream>
#include <windows.h>
using namespace std;

/* Fonksiyona bir değişken gönderildiğinde değişkenin kendisi değil,
 * değeri gönderilir. Parametre, gönderilen değerin bir kopyasını
 * saklayan ayrı bir değişkendir. Fonksiyonda parametrenin değeri
 * değiştirilirse gönderilen değişken değişmez. */
void artir(int sayi)
{
    sayi++;

    cout << "artir fonksiyonunda: " << sayi << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayi = 5;

    /* main'deki sayi değişkeni ile artir fonksiyonundaki sayi
     * parametresinin adları aynı olsa da bunlar farklı değişkenlerdir. */
    artir(sayi);

    cout << "main fonksiyonunda: " << sayi << endl;

    /* Ekran çıktısı:
     * artir fonksiyonunda: 6
     * main fonksiyonunda: 5
     */

    return 0;
}
