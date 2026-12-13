#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Hayvan kopek;

    kopek.yas = 5;

    /* Nesnelerin adresleri de işaretçilerde saklanabilir. Hayvan*
     * tipindeki işaretçi, Hayvan sınıfından bir nesnenin adresini saklar.
     * Yapı (struct) değişkenlerinin adresleri de aynı şekilde saklanır. */
    Hayvan* isaretci = &kopek;

    /* *isaretci, işaretçinin gösterdiği nesnedir. Nokta işleci, içerik
     * işlecinden önce uygulandığı için *isaretci parantez içine yazılır. */
    (*isaretci).yas = 6;

    cout << kopek.yas << endl; // 6

    /* Parantez yazılmazsa *isaretci.yas ifadesi *(isaretci.yas) olarak
     * değerlendirilir ve program derlenmez. */

    return 0;
}
