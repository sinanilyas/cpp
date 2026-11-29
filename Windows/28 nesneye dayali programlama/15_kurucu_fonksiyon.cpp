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
    /* Kurucu fonksiyon (yapıcı fonksiyon, constructor):
     * - Adı sınıfın adıyla aynıdır.
     * - Dönüş tipi yazılmaz, void de yazılmaz.
     * - Nesne oluşturulduğunda kendiliğinden çalışır.
     * - public altına yazılır.
     * Genellikle üyelere başlangıç değeri vermek için kullanılır. */
    Araba()
    {
        marka = "Ford";
        hiz = 0;
    }

    void hizlan()
    {
        if (hiz <= 230)
        {
            hiz += 10;
        }
    }

    void yavasla()
    {
        if (hiz >= 10)
        {
            hiz -= 10;
        }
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

    Araba ford; // Kurucu fonksiyon kendiliğinden çalışır.

    ford.hiziGoster(); // Ford: 0

    ford.hizlan();
    ford.hizlan();
    ford.hiziGoster(); // Ford: 20

    ford.yavasla();
    ford.hiziGoster(); // Ford: 10

    return 0;
}
