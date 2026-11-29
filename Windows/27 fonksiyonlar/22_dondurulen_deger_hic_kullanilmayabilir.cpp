#include <iostream>
#include <windows.h>
using namespace std;

// Hem ekrana yazdıran hem de değer döndüren bir fonksiyon
int toplaVeYazdir(int a, int b)
{
    int toplam = a + b;

    cout << a << " + " << b << " = " << toplam << endl;

    return toplam;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Döndürülen değer hiç kullanılmayabilir.
     * Bu durumda değer kaybolur.
     * Bu çağrıda fonksiyon toplamı ekrana yazar,
     * ancak döndürdüğü değer kullanılmaz. */
    toplaVeYazdir(2, 3); // 2 + 3 = 5

    return 0;
}
