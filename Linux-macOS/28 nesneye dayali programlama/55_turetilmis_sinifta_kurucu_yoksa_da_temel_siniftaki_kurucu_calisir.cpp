#include <iostream>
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
    // Türetilmiş sınıfta kurucu fonksiyon olmasa da temel sınıfın kurucusu çalışır.
    Tavuk tavuk; // Kuş oluşturuldu.

    return 0;
}
