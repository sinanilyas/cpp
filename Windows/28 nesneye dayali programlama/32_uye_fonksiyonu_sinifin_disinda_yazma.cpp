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

    // Sınıfın içine yalnızca fonksiyonların deklarasyonu yazılır.
    void hizlan();
    void hiziGoster();
};

/* Üye fonksiyonlar sınıfın dışında da yazılabilir. Bunun için fonksiyon
 * adından önce sınıfın adı ve :: operatörü yazılır. Böylece fonksiyonun
 * Araba sınıfına ait olduğu belirtilir. */
void Araba::hizlan()
{
    hiz += 10;
}

void Araba::hiziGoster()
{
    cout << "Hız: " << hiz << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba ford;

    ford.hizlan();
    ford.hiziGoster(); // Hız: 10

    return 0;
}
