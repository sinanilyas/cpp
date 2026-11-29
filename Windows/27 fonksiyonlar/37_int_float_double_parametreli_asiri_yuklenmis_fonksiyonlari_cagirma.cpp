#include <iostream>
#include <windows.h>
using namespace std;

void yazdir(int sayi)
{
    cout << "int: " << sayi << endl;
}

void yazdir(float sayi)
{
    cout << "float: " << sayi << endl;
}

void yazdir(double sayi)
{
    cout << "double: " << sayi << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // Gönderilen değerin tipiyle aynı tipte parametresi olan fonksiyon çağrılır.
    yazdir(5);    // int: 5
    yazdir(2.5);  // double: 2.5 (Ondalıklı sabit sayılar double tipindedir.)
    yazdir(2.5f); // float: 2.5

    int a = 10;
    float b = 1.5f;
    double c = 0.25;

    yazdir(a); // int: 10
    yazdir(b); // float: 1.5
    yazdir(c); // double: 0.25

    // İşlemlerde fonksiyon, işlemin sonucunun tipine göre seçilir.
    yazdir(a / 4);   // int: 2 (tamsayı bölmesi)
    yazdir(a / 4.0); // double: 2.5

    /* Aynı tipte parametresi olan fonksiyon yoksa değer dönüştürülür.
     * char ve short tipindeki değerler int tipine dönüştürülür. */
    yazdir('A'); // int: 65

    return 0;
}
