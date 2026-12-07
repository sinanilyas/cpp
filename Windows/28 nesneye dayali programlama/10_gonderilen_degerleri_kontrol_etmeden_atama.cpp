#include <iostream>
#include <windows.h>
using namespace std;

class Araba
{
public:
    int hiz;
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba ford;

    ford.hiz = 100;
    cout << ford.hiz << endl; // 100

    /* Gönderilen değer denetlenmeden atandığı için arabanın hızı 2500
     * gibi anlamsız bir değer olabilir. */
    ford.hiz = 2500;
    cout << ford.hiz << endl; // 2500

    return 0;
}
