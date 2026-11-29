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

    /* Sınıfta hiç kurucu fonksiyon yazılmazsa derleyici parametresiz ve
     * gövdesi boş bir kurucu fonksiyon ekler. Parametreli bir kurucu
     * fonksiyon yazılırsa bu kurucu eklenmez. */

    // HATA: Kurucu fonksiyon parametre istediği için nesne oluşturulamaz.
    Araba ford;

    return 0;
}
