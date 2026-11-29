#include <iostream>
#include <windows.h>
using namespace std;

/* Bir fonksiyonun parametreleri ve fonksiyonun içinde tanımlanan
 * değişkenler (yerel değişkenler) yalnızca o fonksiyonda kullanılabilir.
 * Bloklarda tanımlanan değişkenlerde olduğu gibi, fonksiyon sona
 * erdiğinde bellekten silinirler. */
void kareAl(int sayi)
{
    int kare = sayi * sayi;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    kareAl(5);

    cout << kare << endl; // HATA: değişken tanımlı değil
    cout << sayi << endl; // HATA: değişken tanımlı değil

    return 0;
}
