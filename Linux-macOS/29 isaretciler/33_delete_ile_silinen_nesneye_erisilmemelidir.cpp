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

    /* delete işaretçinin değerini değiştirmez; işaretçi hâlâ silinen
     * nesnenin adresini saklar. Silinen nesnenin bellekteki yeri her an
     * başka bir değişken ya da nesne için kullanılabilir. */
    cout << kopek->yas << endl; // MANTIK HATASI: Nesne silinmiştir.

    /* Silinen nesnenin eski değeri ya da anlamsız bir değer yazdırılabilir;
     * program beklenmedik biçimde çalışabilir ya da çökebilir. Eski değerin
     * yazdırılması kodun doğru olduğunu göstermez. */

    return 0;
}
