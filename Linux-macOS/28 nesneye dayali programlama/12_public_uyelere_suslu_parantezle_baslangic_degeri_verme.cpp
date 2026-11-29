#include <iostream>
#include <string>
using namespace std;

class Araba
{
public:
    string marka;
    int hiz;

    void hiziGoster()
    {
        cout << marka << ": " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    /* Üyelerin hepsi public ise nesneye yapılarda olduğu gibi küme
     * parantezleri içinde başlangıç değerleri verilebilir. Değerler,
     * üyelerin tanımlanma sırasına göre atanır. */
    Araba ford = {"Ford", 0};

    ford.hiziGoster(); // Ford: 0

    return 0;
}
