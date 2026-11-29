#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

/* Erişim belirteçleri, yapının üyelerine nereden erişilebileceğini
 * belirler. public altına yazılan üyelere her yerden, örneğin main
 * fonksiyonundan erişilebilir.
 *
 * struct için varsayılan erişim belirteci public'tir. Erişim belirteci
 * yazılmazsa üyeler public olur. Bu yüzden aşağıdaki public yazılmasa
 * da program aynı şekilde çalışır. */
struct Urun
{
public:
    string ad;
    double fiyat;

    void yazdir()
    {
        cout << ad << ": " << fiyat << " TL" << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Urun urun;

    urun.ad = "TV";
    urun.fiyat = 25000;

    urun.yazdir(); // TV: 25000 TL

    return 0;
}
