#include <iostream>
#include <windows.h>
using namespace std;

/* Fonksiyonlar main'den sonra da yazılabilir. Bunun için main'den önce
 * fonksiyonun deklarasyonu (bildirimi) yazılır. Deklarasyon, fonksiyonun
 * dönüş tipini, adını ve parametrelerini derleyiciye bildirir; komutları
 * içermez ve noktalı virgülle biter. Fonksiyonun komutlarını içeren
 * tanım programın başka bir yerinde yazılır. */
int topla(int a, int b);

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Deklarasyon sayesinde derleyici topla fonksiyonunu tanır.
     * Fonksiyon main'den sonra yazılsa da main'de çağrılabilir. */
    int sonuc = topla(3, 4);

    cout << sonuc << endl; // 7

    return 0;
}

/* Tanımdaki dönüş tipi, fonksiyon adı ve parametre tipleri
 * deklarasyondakilerle aynı olmalıdır. */
int topla(int a, int b)
{
    return a + b;
}
