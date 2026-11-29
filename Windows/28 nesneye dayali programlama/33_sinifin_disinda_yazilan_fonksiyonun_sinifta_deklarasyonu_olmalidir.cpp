#include <iostream>
#include <windows.h>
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
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba ford;

    return 0;
}
