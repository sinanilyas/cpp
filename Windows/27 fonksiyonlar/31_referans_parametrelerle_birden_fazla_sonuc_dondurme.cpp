#include <iostream>
#include <windows.h>
using namespace std;

/* return ile yalnızca bir değer döndürülebilir. Birden fazla sonuç
 * gerekiyorsa sonuçlar referans parametrelere atanabilir. */
void bol(int bolunen, int bolen, int &bolum, int &kalan)
{
    bolum = bolunen / bolen;
    kalan = bolunen % bolen;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int bolum, kalan;

    bol(17, 5, bolum, kalan);

    cout << "Bölüm: " << bolum << endl; // Bölüm: 3
    cout << "Kalan: " << kalan << endl; // Kalan: 2

    return 0;
}
