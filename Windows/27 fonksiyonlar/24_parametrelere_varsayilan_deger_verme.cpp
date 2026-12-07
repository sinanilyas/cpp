#include <iostream>
#include <windows.h>
using namespace std;

/* Parametrelere varsayılan değer verilebilir. Fonksiyon çağrılırken
 * bu parametreler için değer gönderilmezse varsayılan değerleri
 * kullanılır. */
void cizgiCiz(int uzunluk = 10, char karakter = '-')
{
    for (int i = 0; i < uzunluk; i++)
    {
        cout << karakter;
    }

    cout << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cizgiCiz();       // ---------- (uzunluk 10, karakter '-')
    cizgiCiz(5);      // -----      (uzunluk 5,  karakter '-')
    cizgiCiz(5, '*'); // *****      (uzunluk 5,  karakter '*')

    return 0;
}
