#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

void cizgiCiz()
{
    cout << "--------------------" << endl;
}

/* Fonksiyonlar yalnızca main'den değil, başka fonksiyonlardan da
 * çağrılabilir. baslikYazdir fonksiyonu, başlığın üstüne ve altına
 * çizgi çizmek için cizgiCiz fonksiyonunu çağırır.
 *
 * Çağrılan fonksiyon, çağıran fonksiyondan önce yazılmalıdır. Bu
 * nedenle cizgiCiz, baslikYazdir'dan önce yazılmıştır. */
void baslikYazdir(string baslik)
{
    cizgiCiz();
    cout << baslik << endl;
    cizgiCiz();
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    baslikYazdir("Fonksiyonlar");
    baslikYazdir("Diziler");

    /* Ekran çıktısı:
     * --------------------
     * Fonksiyonlar
     * --------------------
     * --------------------
     * Diziler
     * --------------------
     */

    return 0;
}
