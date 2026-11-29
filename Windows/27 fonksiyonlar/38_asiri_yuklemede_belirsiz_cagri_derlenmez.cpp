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

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* double tipinde parametresi olan bir yazdir fonksiyonu yoktur. 2.5
     * double tipinde olduğu için int ya da float tipine dönüştürülmesi
     * gerekir. İki dönüşüm de eşit derecede uygun olduğundan derleyici
     * hangi fonksiyonun çağrılacağına karar veremez. */

    // HATA: Hangi yazdir fonksiyonunun çağrılacağı belirsizdir.
    yazdir(2.5);

    /* yazdir(2.5f) ya da yazdir(static_cast<float>(2.5)) yazılırsa float
     * parametreli fonksiyon çağrılır. */

    return 0;
}
