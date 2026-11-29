#include <iostream>
using namespace std;

class Araba
{
private:
    int hiz;

public:
    Araba() : hiz(0)
    {
    }
};

// HATA: hizlan fonksiyonunun Araba sınıfında deklarasyonu yoktur.
void Araba::hizlan()
{
    hiz += 10;
}

int main(int argc, char** argv)
{
    Araba ford;

    return 0;
}
