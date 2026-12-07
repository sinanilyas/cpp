#include <iostream>
#include <windows.h>
using namespace std;

/* Fonksiyon deklarasyonu kullanılıyorsa
 * varsayılan değerler yalnızca deklarasyonda yazılır */

void cizgiCiz(int uzunluk = 10, char karakter = '-');

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cizgiCiz();       // ---------- (uzunluk 10, karakter '-')
    cizgiCiz(5);      // -----      (uzunluk 5,  karakter '-')
    cizgiCiz(5, '*'); // *****      (uzunluk 5,  karakter '*')

    return 0;
}

void cizgiCiz(int uzunluk, char karakter)
{
    for (int i = 0; i < uzunluk; i++)
    {
        cout << karakter;
    }

    cout << endl;
}
