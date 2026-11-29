#include <iostream>
#include <windows.h>
using namespace std;

/* return ifadesi çalıştırıldığında fonksiyon hemen sona erer ve program
 * fonksiyonun çağrıldığı yerden devam eder. Fonksiyonda return
 * ifadesinden sonraki komutlar çalıştırılmaz. */
int buyukOlan(int a, int b)
{
    /* a, b'den büyükse return a; çalıştırılır ve fonksiyon sona erer.
     * Fonksiyonun geri kalanı çalıştırılmadığı için else yazmaya gerek
     * yoktur. */
    if (a > b)
    {
        return a;
    }

    return b;

    cout << "Bu satır hiçbir zaman çalıştırılmaz." << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sonuc1 = buyukOlan(8, 3);
    int sonuc2 = buyukOlan(2, 9);

    cout << sonuc1 << endl; // 8
    cout << sonuc2 << endl; // 9

    return 0;
}
