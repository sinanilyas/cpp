#include <iostream>
#include <windows.h>
using namespace std;

void sayilariYazdir(int sayi)
{
    if (sayi == 0) return;

    /* cout, özyinelemeli çağrıdan sonra yazıldığı için önce bütün
     * çağrılar yapılır. Sayılar, çağrılar sona ererken yazdırılır. */
    sayilariYazdir(sayi - 1);

    cout << sayi << " ";
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    sayilariYazdir(5);
    cout << endl; // 1 2 3 4 5

    /* sayilariYazdir(5), sayilariYazdir(4)'ü çağırır ve 5'i yazmak için
     * bu çağrının bitmesini bekler. Aynı şekilde sayilariYazdir(4) de
     * sayilariYazdir(3)'ü çağırır ve bekler. sayilariYazdir(0) hiçbir şey
     * yazmadan sona erdiğinde sayilariYazdir(1) kaldığı yerden devam eder
     * ve 1'i yazar. Sonra sayilariYazdir(2) 2'yi yazar ve bu böyle devam
     * eder.
     *
     * cout özyinelemeli çağrıdan önce yazılsaydı ekrana 5 4 3 2 1
     * yazdırılırdı. */

    return 0;
}
