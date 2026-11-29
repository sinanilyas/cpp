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

    /* Sınıfta yalnızca parametreli kurucu fonksiyon olsa da nesne dizisi
     * tanımlanabilir. Bunun için diğer dizilerde olduğu gibi elemanların
     * başlangıç değerleri küme parantezleri içinde yazılır. Her eleman
     * için kurucu fonksiyon, gönderilecek değerlerle birlikte çağrılır. */
    Araba arabalar[3] = {Araba("Ford", 0), Araba("Toyota", 10), Araba("Fiat", 20)};

    for (int i = 0; i < 3; i++)
    {
        arabalar[i].hiziGoster();
    }

    /* Ekran çıktısı:
     * Ford: 0
     * Toyota: 10
     * Fiat: 20
     */

    return 0;
}
