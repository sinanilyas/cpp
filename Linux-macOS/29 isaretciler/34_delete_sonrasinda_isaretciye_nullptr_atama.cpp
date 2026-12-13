#include <iostream>
using namespace std;

class Hayvan
{
public:
    int yas;
};

int main(int argc, char** argv)
{
    Hayvan* kopek = new Hayvan;

    kopek->yas = 5;

    delete kopek;

    /* Silinen nesneye yanlışlıkla erişilmemesi için delete'ten sonra
     * işaretçiye nullptr atanır. Böylece işaretçinin bir nesneyi gösterip
     * göstermediği denetlenebilir. */
    kopek = nullptr;

    if (kopek != nullptr)
    {
        cout << kopek->yas << endl;
    }
    else
    {
        cout << "Nesne silinmiş." << endl;
    }

    /* Değeri nullptr olan bir işaretçiyle nesneye erişilmeye çalışılırsa
     * program çökebilir. */

    return 0;
}
