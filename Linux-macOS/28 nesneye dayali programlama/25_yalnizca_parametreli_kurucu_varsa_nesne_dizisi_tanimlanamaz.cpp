#include <iostream>
#include <string>
using namespace std;

class Araba
{
private:
    string marka;
    int hiz;

public:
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
    // HATA: Parametresiz kurucu olmadığı için dizi elemanları oluşturulamaz.
    Araba arabalar[3];

    return 0;
}
