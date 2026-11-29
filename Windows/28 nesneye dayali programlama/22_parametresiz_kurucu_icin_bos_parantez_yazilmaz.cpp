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

    void hiziGoster()
    {
        cout << marka << ": " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Parametresiz kurucu fonksiyonla nesne oluşturulurken nesne adından
     * sonra boş parantez yazılmaz. Aşağıdaki satır derleyici tarafından
     * nesne tanımı olarak değil, Araba döndüren ve parametre almayan
     * araba adlı bir fonksiyonun deklarasyonu olarak algılanır. */
    Araba araba();

    // HATA: araba bir nesne olmadığı için üye fonksiyonu çağrılamaz.
    araba.hiziGoster();

    return 0;
}
