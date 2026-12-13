#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayi1 = 5;
    int sayi2 = 8;

    int* isaretci = &sayi1;

    cout << *isaretci << endl; // 5

    /* Değişkenlerin adresleri değiştirilemez, ancak işaretçi de bir
     * değişken olduğu için değeri değiştirilebilir. İşaretçiye başka bir
     * değişkenin adresi atanırsa işaretçi artık o değişkeni gösterir. */
    isaretci = &sayi2;

    cout << *isaretci << endl; // 8

    return 0;
}
