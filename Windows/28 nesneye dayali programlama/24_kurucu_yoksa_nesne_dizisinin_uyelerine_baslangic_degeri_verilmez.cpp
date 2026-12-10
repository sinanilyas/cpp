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
    void hiziGoster()
    {
        cout << marka << ": " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Sınıfta hiç kurucu fonksiyon yoksa nesne dizisi tanımlanabilir.
     * Ancak elemanların üyelerine başlangıç değeri verilmez. */
    Araba arabalar[3];

    /* string üyeler boş metinle başlar. hiz üyelerinin değeri ise
     * belirsizdir; anlamsız sayılar yazdırılabilir. */
    for (int i = 0; i < 3; i++)
    {
        arabalar[i].hiziGoster();
    }

    return 0;
}
