#include <iostream>
#include <windows.h>
using namespace std;

int enBuyuk(int a, int b)
{
    if (a > b) return a;

    return b;
}

/* Aşırı yüklenmiş bir fonksiyon, aynı adı taşıyan diğer fonksiyonu
 * çağırabilir. Üç parametreli enBuyuk, önce ilk iki sayının en büyüğünü
 * iki parametreli enBuyuk ile bulur. Sonra bulunan sayıyı üçüncü sayıyla
 * yine iki parametreli enBuyuk ile karşılaştırır. Böylece karşılaştırma
 * kodu tekrar yazılmaz.
 *
 * Çağrılan iki parametreli fonksiyon, üç parametreli fonksiyondan önce
 * yazılmalıdır. */
int enBuyuk(int a, int b, int c)
{
    int buyuk = enBuyuk(a, b);

    return enBuyuk(buyuk, c);
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << enBuyuk(8, 3) << endl;    // 8
    cout << enBuyuk(4, 9, 6) << endl; // 9

    return 0;
}
