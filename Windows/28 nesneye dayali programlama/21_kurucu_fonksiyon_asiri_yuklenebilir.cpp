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
    /* Diğer fonksiyonlarda olduğu gibi kurucu fonksiyon da aşırı
     * yüklenebilir. Nesne oluşturulurken gönderilen değerlere uygun
     * olan kurucu fonksiyon çalışır. */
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

    Araba araba;                // Parametresiz kurucu çalışır.
    Araba toyota("Toyota", 10); // Parametreli kurucu çalışır.

    araba.hiziGoster();  // Belirsiz: 0
    toyota.hiziGoster(); // Toyota: 10

    return 0;
}
