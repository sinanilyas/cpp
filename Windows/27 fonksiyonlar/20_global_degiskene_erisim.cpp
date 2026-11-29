#include <iostream>
#include <windows.h>
using namespace std;

/* Gizlenen global değişkene :: işleciyle erişilebilir. */

int sayi = 100;

void yazdir()
{
    int sayi = 5;

    cout << "Yerel  : " << sayi << endl;
    cout << "Global : " << ::sayi << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    yazdir();

    return 0;
}
