#include <iostream>
#include <windows.h>
using namespace std;

class Araba
{
private:
    int hiz;

public:
    void baslangicHiziniAyarla()
    {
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
        cout << "Hız: " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba ford;

    /* private üyelere başlangıç değeri vermek için bir fonksiyon
     * yazılabilir. Ancak bu fonksiyonun nesne oluşturulduktan sonra
     * çağrılması unutulmamalıdır. Unutulursa hiz üyesinin değeri
     * belirsiz olur. */
    ford.baslangicHiziniAyarla();
    ford.hiziGoster(); // Hız: 0

    ford.hizlan();
    ford.hizlan();
    ford.hiziGoster(); // Hız: 20

    ford.yavasla();
    ford.hiziGoster(); // Hız: 10

    return 0;
}
