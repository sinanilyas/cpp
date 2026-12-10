#include <iostream>
#include <windows.h>
using namespace std;

class Kus
{
public:
    Kus()
    {
        cout << "Kuş oluşturuldu." << endl;
    }
};

// Tavuk sınıfında kurucu fonksiyon yok.
class Tavuk : public Kus
{
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // Türetilmiş sınıfta kurucu fonksiyon olmasa da temel sınıfın kurucusu çalışır.
    Tavuk tavuk; // Kuş oluşturuldu.

    return 0;
}
