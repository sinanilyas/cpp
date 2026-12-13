#include <iostream>
using namespace std;

class Hayvan
{
public:
    int yas;

    void yasiYazdir()
    {
        cout << "Yaş: " << yas << endl;
    }
};

int main(int argc, char** argv)
{
    Hayvan kopek;

    Hayvan* isaretci = &kopek;

    /* (*isaretci).yas yerine kısaca isaretci->yas yazılabilir. -> işleci
     * (ok işleci), işaretçinin gösterdiği nesnenin üyesine erişir. Üye
     * fonksiyonlar da -> ile çağrılır. */
    isaretci->yas = 5;

    cout << isaretci->yas << endl; // 5

    isaretci->yasiYazdir(); // Yaş: 5

    return 0;
}
