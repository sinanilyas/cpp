#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[5] = {10, 20, 30, 40, 50};

    int* isaretci = sayilar;

    // İşaretçi her turda 1 artırılarak sıradaki elemana geçirilir.
    for (int i = 0; i < 5; i++)
    {
        cout << *isaretci << " ";
        isaretci++;
    }
    cout << endl;

    // 10 20 30 40 50

    /* Döngü sona erdiğinde isaretci dizinin son elemanından sonraki
     * adresi gösterir. Bu adresteki değer okunmamalıdır. */

    return 0;
}
