#include <iostream>
#include <windows.h>
using namespace std;

/* Fonksiyon, belirli bir işi yapan ve adıyla çağrılan komutlar
 * bütünüdür. Aynı komutların programın farklı yerlerinde
 * tekrar tekrar yazılmasını önler. */

// Fonksiyon adları değişken adlarıyla aynı kurallara uyar.
void cizgiCiz()
{
    cout << "--------------------" << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* - Fonksiyon, adının yanına parantezler yazılarak çağrılır.
     * - Tanımlanan bir fonksiyonun komutları
     *   fonksiyon çağrılmadıkça çalıştırılmaz.
     * - Fonksiyon çalıştırıldıktan sonra program
     *   fonksiyonun çağrıldığı yerden devam eder.
     * - Bir fonksiyon istenildiği kadar çağrılabilir. */

    cizgiCiz();
    cout << "Fonksiyonlar" << endl;
    cizgiCiz();

    /* Ekran çıktısı:
     * --------------------
     * Fonksiyonlar
     * --------------------
     */

    return 0;
}
