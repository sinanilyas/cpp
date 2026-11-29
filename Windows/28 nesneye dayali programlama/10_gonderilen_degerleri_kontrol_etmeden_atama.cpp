#include <iostream>
#include <windows.h>
using namespace std;

class Araba
{
private:
    int hiz;

public:
    void hiziDegistir(int yeniHiz)
    {
        hiz = yeniHiz;
    }

    void hiziGoster()
    {
        cout << "Hız: " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba ford;

    ford.hiziDegistir(100);
    ford.hiziGoster(); // Hız: 100

    /* Gönderilen değer denetlenmeden atandığı için arabanın hızı 2500
     * gibi anlamsız bir değer olabilir. */
    ford.hiziDegistir(2500);
    ford.hiziGoster(); // Hız: 2500

    return 0;
}
