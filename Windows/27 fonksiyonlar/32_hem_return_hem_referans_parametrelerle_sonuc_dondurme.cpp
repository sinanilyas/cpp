#include <iostream>
#include <windows.h>
using namespace std;

/* Aynı fonksiyonda hem return ile hem de
 * referans parametrelerle değer döndürülebilir. */
bool bol(int bolunen, int bolen, int &bolum, int &kalan)
{
    if (bolen == 0) return false;

    bolum = bolunen / bolen;
    kalan = bolunen % bolen;

    return true;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int bolum, kalan;

    bool basariliMi = bol(17, 5, bolum, kalan);

    if (basariliMi)
    {
        cout << "Bölüm: " << bolum << endl; // Bölüm: 3
        cout << "Kalan: " << kalan << endl; // Kalan: 2
    }
    else
    {
        cout << "İşlem başarısız!" << endl;
    }

    return 0;
}
