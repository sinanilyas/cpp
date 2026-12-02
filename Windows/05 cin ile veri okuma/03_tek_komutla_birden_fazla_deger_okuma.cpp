#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayi1, sayi2;

    cout << "İki sayı giriniz: " << endl;
    cin >> sayi1 >> sayi2;

    /* Örnek Giriş 1:
     * 3 (Enter) -> sayi1 = 3 atanır
     * 5 (Enter) -> sayi2 = 5 atanır
     *
     * Örnek Giriş 2:
     * 3 5 (Enter) -> sayi1 = 3, sayi2 = 5 atanır
     *
     * Örnek Giriş 3:
     * 3    5 (Enter) -> sayi1 = 3, sayi2 = 5 atanır */

    cout << "Toplam: " << sayi1 + sayi2 << endl;

    return 0;
}
