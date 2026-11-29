#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Araba
{
private:
    string marka;
    int hiz;

public:
    /* Parametreler başlangıç değeri listesinde de kullanılabilir.
     * Gövdede yapılacak başka bir iş yoksa gövde boş bırakılır. */
    Araba(string markaAdi, int baslangicHizi) : marka(markaAdi), hiz(baslangicHizi)
    {
    }

    void hiziGoster()
    {
        cout << marka << ": " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba ford("Ford", 0);
    ford.hiziGoster(); // Ford: 0

    Araba toyota("Toyota", 10);
    toyota.hiziGoster(); // Toyota: 10

    return 0;
}
