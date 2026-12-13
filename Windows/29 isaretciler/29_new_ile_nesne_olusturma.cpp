#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* new işleci bellekte yeni bir nesne oluşturur ve bu nesnenin adresini
     * verir. Adres bir işaretçide saklanır. Bu nesnenin bir adı yoktur;
     * nesneye yalnızca işaretçi aracılığıyla erişilir. */
    Hayvan* kopek = new Hayvan;

    kopek->yas = 5;

    cout << kopek->yas << endl; // 5

    return 0;
}
