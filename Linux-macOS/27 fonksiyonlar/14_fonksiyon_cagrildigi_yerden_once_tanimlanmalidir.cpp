#include <iostream>
using namespace std;

int main(int argc, char** argv)
{
    /* Derleyici programı yukarıdan aşağıya doğru okur. topla fonksiyonu
     * main'den sonra yazıldığı için, main'de çağrıldığı yerde derleyici
     * bu fonksiyonu henüz tanımaz. */

    // HATA: topla fonksiyonu çağrıldığı yerden önce tanımlanmamıştır.
    int sonuc = topla(3, 4);

    cout << sonuc << endl;

    return 0;
}

int topla(int a, int b)
{
    return a + b;
}
