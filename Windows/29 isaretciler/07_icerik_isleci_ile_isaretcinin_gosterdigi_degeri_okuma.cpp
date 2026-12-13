#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayi = 7;
    int* isaretci = &sayi;

    cout << isaretci << endl; // Örneğin 0x6ffe1c

    /* İşaretçinin önüne * işleci (içerik işleci) yazılırsa işaretçinin
     * gösterdiği adresteki değer elde edilir. */
    cout << *isaretci << endl; // 7

    /* & işleci değişkenin adresini, * işleci adresteki değeri verdiği
     * için *&sayi ifadesi sayi ile aynıdır. */
    cout << *&sayi << endl; // 7

    /* Tanımlamada tipten sonra yazılan * (int* isaretci) değişkenin
     * işaretçi olduğunu belirtir. Bir ifadede işaretçinin önüne yazılan
     * * ise gösterilen değere erişir. İki değerin arasına yazılan *
     * çarpma işlecidir. */

    return 0;
}
