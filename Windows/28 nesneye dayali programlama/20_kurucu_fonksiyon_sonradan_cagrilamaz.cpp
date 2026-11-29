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

    Araba ford("Belirsiz", 0);

    /* Kurucu fonksiyon yalnızca nesne oluşturulurken kendiliğinden
     * çalışır. Diğer üye fonksiyonlar gibi nesneden çağrılamaz. */

    // HATA: Kurucu fonksiyon sonradan çağrılamaz.
    ford.Araba("Ford", 0);

    return 0;
}
