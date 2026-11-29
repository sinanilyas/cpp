#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Araba
{
private:
    string marka;
    int hiz;

public:
    Araba() : marka("Belirsiz"), hiz(0)
    {
    }

    Araba(string markaAdi, int baslangicHizi) : marka(markaAdi), hiz(baslangicHizi)
    {
    }

    void hiziGoster()
    {
        cout << marka << ": " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Kurucu fonksiyon aşırı yüklenmişse dizinin elemanları için
     * parametresiz kurucu fonksiyon çalışır. */
    Araba arabalar[3];

    for (int i = 0; i < 3; i++)
    {
        arabalar[i].hiziGoster();
    }

    /* Ekran çıktısı:
     * Belirsiz: 0
     * Belirsiz: 0
     * Belirsiz: 0
     */

    return 0;
}
