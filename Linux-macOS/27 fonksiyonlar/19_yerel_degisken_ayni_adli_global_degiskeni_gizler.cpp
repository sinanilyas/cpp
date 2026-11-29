#include <iostream>
using namespace std;

int sayi = 100;

void yazdir()
{
    // Bu fonksiyonda sayi adında yerel değişken olmadığı için
    // global değişken kullanılır.
    cout << "yazdir fonksiyonunda: " << sayi << endl;
}

int main(int argc, char** argv)
{
    /* Bir fonksiyonda global değişkenle aynı adda yerel bir değişken
     * tanımlanırsa o fonksiyonda yerel değişken kullanılır; global
     * değişken gizlenir. */
    int sayi = 5;

    cout << "main fonksiyonunda: " << sayi << endl; // main fonksiyonunda: 5

    yazdir(); // yazdir fonksiyonunda: 100

    return 0;
}
