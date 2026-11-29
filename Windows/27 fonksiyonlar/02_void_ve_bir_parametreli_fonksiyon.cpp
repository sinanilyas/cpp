#include <iostream>
#include <windows.h>
using namespace std;

/* Parametre, fonksiyona gönderilen değeri saklayan değişkendir.
 * Fonksiyon adından sonraki parantezlerin içinde tipiyle birlikte
 * tanımlanır. Fonksiyon çağrılırken parantez içine yazılan değer
 * (argüman) parametreye atanır. */
void kareYazdir(int sayi)
{
    cout << sayi << " sayısının karesi: " << sayi * sayi << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    kareYazdir(4); // 4 sayısının karesi: 16

    // Bir değişkenin değeri ya da bir işlemin sonucu da gönderilebilir.
    int a = 7;

    kareYazdir(a);     // 7 sayısının karesi: 49
    kareYazdir(a + 3); // 10 sayısının karesi: 100

    /* Gönderilen değer parametrenin tipine dönüştürülür. */

    kareYazdir(2.9); // 2 sayısının karesi: 4

    return 0;
}
