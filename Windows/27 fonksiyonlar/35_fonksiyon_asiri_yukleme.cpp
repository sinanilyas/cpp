#include <iostream>
#include <windows.h>
using namespace std;

/* Parametrelerinin sayısı ya da tipleri farklı olmak şartıyla aynı adda
 * birden fazla fonksiyon tanımlanabilir. Buna fonksiyon aşırı yükleme
 * (function overloading) denir. Derleyici, gönderilen değerlerin
 * sayısına ve tiplerine bakarak hangi fonksiyonun çağrılacağına karar
 * verir. */
int topla(int a, int b)
{
    return a + b;
}

int topla(int a, int b, int c)
{
    return a + b + c;
}

double topla(double a, double b)
{
    return a + b;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << topla(3, 4) << endl;      // 7 (iki int parametreli fonksiyon)
    cout << topla(3, 4, 5) << endl;   // 12 (üç int parametreli fonksiyon)
    cout << topla(2.5, 1.25) << endl; // 3.75 (iki double parametreli fonksiyon)

    /* Aşırı yüklenen fonksiyonların dönüş tipleri farklı olabilir. Ancak
     * yalnızca dönüş tipleri farklı olan, parametreleri aynı olan iki
     * fonksiyon tanımlanamaz; program derlenmez. */

    return 0;
}
