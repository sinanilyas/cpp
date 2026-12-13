#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << sizeof(char) << endl;   // 1
    cout << sizeof(int) << endl;    // Genellikle 4
    cout << sizeof(double) << endl; // 8

    /* İşaretçi yalnızca bir adres saklar. Bu yüzden gösterdiği tip ne
     * olursa olsun bütün işaretçiler aynı alanı kaplar. İşaretçinin
     * boyutu programın 32 bit ya da 64 bit olarak derlenmesine göre
     * değişir. */
    cout << sizeof(char*) << endl;   // 64 bit programlarda 8, 32 bit programlarda 4
    cout << sizeof(int*) << endl;    // 64 bit programlarda 8, 32 bit programlarda 4
    cout << sizeof(double*) << endl; // 64 bit programlarda 8, 32 bit programlarda 4

    return 0;
}
