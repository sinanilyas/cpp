#include <iostream>
#include <windows.h>
using namespace std;

/* Döndürülen değer dönüş tipine dönüştürülemiyorsa
 * program derlenmez. */
int deger()
{
    // HATA: program derlenmez
    return "Metin";
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int ort = deger();

    return 0;
}
