#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[5] = {10, 20, 30, 40, 50};

    // Dizinin adı, dizinin ilk elemanının adresi olarak kullanılır.
    cout << sayilar << endl;     // Örneğin 0x6ffe00
    cout << &sayilar[0] << endl; // Örneğin 0x6ffe00 (aynı adres)

    // Dizinin adı & yazılmadan işaretçiye atanabilir.
    int* isaretci = sayilar;

    cout << isaretci << endl; // Örneğin 0x6ffe00 (aynı adres)

    /* Karakter dizileri konusunda int gibi tiplerdeki dizilerin cout ile
     * yazdırılamadığı belirtilmişti. Bunun nedeni dizinin adının bir adres
     * olmasıdır; cout elemanlar yerine adresi yazdırır. Karakter
     * dizilerinde ise cout bu adresten başlayarak null karakterine kadar
     * bütün karakterleri yazdırır. */

    return 0;
}
