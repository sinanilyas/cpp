#include <iostream>
#include <string>
using namespace std;

class Araba
{
private:
    string marka;
    int hiz;

public:
    Araba() : marka("Belirsiz"), hiz(0)
    {
    }

    void hiziGoster()
    {
        cout << marka << ": " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    // Dizinin her elemanı için parametresiz kurucu fonksiyon çalışır.
    Araba arabalar[3];

    for (int i = 0; i < 3; i++)
    {
        arabalar[i].hiziGoster();
    }

    /* Ekran çıktısı:
     * Belirsiz: 0
     * Belirsiz: 0
     * Belirsiz: 0
     */

    return 0;
}
