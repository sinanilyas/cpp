#include <iostream>
#include <windows.h>
using namespace std;

/* Referans parametreye bir değişken gönderilmelidir. */

void artir(int &sayi)
{
    sayi++;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int puan = 5;

    artir(6);        // HATA: Program derlenmez
    artir(puan + 1); // HATA: Program derlenmez

    return 0;
}
