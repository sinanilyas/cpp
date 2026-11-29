#include <iostream>
#include <windows.h>
using namespace std;

/* Yerel değişkenler fonksiyon her çağrıldığında yeniden oluşturulur ve
 * fonksiyon sona erdiğinde silinir. static anahtar kelimesiyle
 * tanımlanan yerel değişkenler ise fonksiyon sona erdiğinde silinmez.
 * static değişkene ilk değer yalnızca bir kez, fonksiyon ilk
 * çağrıldığında atanır. Fonksiyon her çağrıldığında değişken önceki
 * değerini korur. */
void sayacArtir()
{
    int normalSayac = 0;
    static int staticSayac = 0; // Bu atama yalnızca ilk çağrıda yapılır.

    normalSayac++;
    staticSayac++;

    cout << "normalSayac: " << normalSayac << ", staticSayac: " << staticSayac << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    sayacArtir();
    sayacArtir();
    sayacArtir();

    /* Ekran çıktısı:
     * normalSayac: 1, staticSayac: 1
     * normalSayac: 1, staticSayac: 2
     * normalSayac: 1, staticSayac: 3
     */

    /* static değişken de yereldir; yalnızca tanımlandığı fonksiyonda
     * kullanılabilir. Global değişkenlerden farklı olarak başka
     * fonksiyonlar tarafından değiştirilemez.
     *
     * Başlangıç değeri verilmeyen static değişkenler, global değişkenlerde
     * olduğu gibi 0 olur. */

    return 0;
}
