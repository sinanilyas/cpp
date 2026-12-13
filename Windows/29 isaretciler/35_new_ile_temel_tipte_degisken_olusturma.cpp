#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* new ile yalnızca nesneler değil, int, double gibi temel tiplerde
     * değişkenler de oluşturulabilir. Başlangıç değeri parantez içine
     * yazılır. Parantez yazılmazsa (new int) başlangıç değeri verilmez. */
    int* isaretci = new int(4);

    cout << *isaretci << endl; // 4

    delete isaretci;
    isaretci = nullptr;

    return 0;
}
