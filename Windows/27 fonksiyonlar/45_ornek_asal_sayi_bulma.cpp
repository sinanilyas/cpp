#include <iostream>
#include <windows.h>
using namespace std;

/* Bir sayının asal olup olmadığını bulan fonksiyon. Sonuç bool tipinde
 * döndürülür.
 *
 * return döngünün içinde de kullanılabilir. Fonksiyon, sayıyı tam bölen
 * bir sayı bulduğu anda false döndürür; döngü ve fonksiyon birlikte sona
 * erer. Döngü bittiğinde hiçbir bölen bulunmamıştır, sayı asaldır. */
bool asalMi(int sayi)
{
    if (sayi < 2) return false;

    for (int i = 2; i < sayi; i++)
    {
        if (sayi % i == 0) return false;
    }

    return true;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << "1-50 arasındaki asal sayılar: ";

    for (int i = 1; i <= 50; i++)
    {
        if (asalMi(i)) cout << i << " ";
    }

    cout << endl;

    // 1-50 arasındaki asal sayılar: 2 3 5 7 11 13 17 19 23 29 31 37 41 43 47

    return 0;
}
