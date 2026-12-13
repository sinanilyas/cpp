#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Karakter dizileri konusunda ad1 == ad2 karşılaştırmasının, metinler
     * aynı olsa bile false verdiği görülmüştü. Dizilerin adları ilk
     * elemanlarının adresi olarak kullanıldığı için ad1 == ad2 metinleri
     * değil, aşağıdaki gibi iki dizinin ilk elemanlarının adreslerini
     * karşılaştırır. ad1 ve ad2 bellekte farklı yerlerde saklanan iki ayrı
     * dizi olduğu için adresleri farklıdır. */

    char ad1[] = "Ali";
    char ad2[] = "Ali";

    cout << ad1 << endl;
    cout << ad2 << endl;

    cout << boolalpha << (ad1 == ad2) << endl; // false

    // Karakter dizilerindeki metinler strcmp ile karşılaştırılır.

    return 0;
}
