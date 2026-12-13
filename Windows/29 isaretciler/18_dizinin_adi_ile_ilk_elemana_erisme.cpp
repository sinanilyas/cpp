#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[5] = {10, 20, 30, 40, 50};

    /* Dizinin adı ilk elemanın adresi olduğu için önüne * yazılırsa ilk
     * elemanın değeri elde edilir. */
    cout << *sayilar << endl;   // 10
    cout << sayilar[0] << endl; // 10

    return 0;
}
