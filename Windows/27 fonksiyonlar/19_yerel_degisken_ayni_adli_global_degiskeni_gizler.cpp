#include <iostream>
#include <windows.h>
using namespace std;

int sayi = 100;

void yazdir()
{
    // Bu fonksiyonda sayi adında yerel değişken olmadığı için
    // global değişken kullanılır.
    cout << "yazdir: " << sayi << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Bir fonksiyonda global değişkenle aynı adda yerel bir değişken
     * tanımlanırsa o fonksiyonda yerel değişken kullanılır; global
     * değişken gizlenir. */
    int sayi = 5;

    cout << "main: " << sayi << endl; // main: 5

    yazdir(); // yazdir: 100

    return 0;
}
