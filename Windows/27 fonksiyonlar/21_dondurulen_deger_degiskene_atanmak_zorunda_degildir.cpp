#include <iostream>
#include <windows.h>
using namespace std;

/* Fonksiyonun döndürdüğü değer bir değişkene
 * atanmadan da kullanılabilir.
 * Fonksiyon çağrısı, döndürdüğü değerin
 * kullanılabileceği her yere yazılabilir. */

int kareAl(int sayi)
{
    return sayi * sayi;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << kareAl(4) << endl; // 16

    int kareToplami = kareAl(3) + kareAl(4);

    cout << kareToplami << endl; // 25

    if (kareAl(5) > 20)
    {
        cout << "5'in karesi 20'den büyüktür." << endl;
    }

    /* Döndürülen değer başka bir fonksiyona gönderilebilir. Önce içteki
     * kareAl(2) çağrılır, döndürdüğü 4 değeri dıştaki kareAl'a gönderilir. */
    cout << kareAl(kareAl(2)) << endl; // 16

    return 0;
}
