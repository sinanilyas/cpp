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
    string renk;

    void rengiGoster()
    {
        cout << renk << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Yalnızca public üyeye değer verilmek istense de sınıfta private bir
     * üye varsa nesneye küme parantezleriyle başlangıç değeri verilemez.
     * Küme parantezleriyle başlangıç değeri verebilmek için sınıfın bütün
     * üye değişkenleri public olmalıdır. */

    // HATA: Sınıfta private üyeler olduğu için küme parantezleri kullanılamaz.
    Araba ford = {"Beyaz"};

    ford.rengiGoster();

    return 0;
}
