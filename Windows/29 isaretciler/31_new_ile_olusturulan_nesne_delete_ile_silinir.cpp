#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;

    Hayvan()
    {
        cout << "Nesne oluşturuldu." << endl;
    }

    ~Hayvan()
    {
        cout << "Nesne silindi." << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Hayvan* kopek = new Hayvan;

    kopek->yas = 5;

    cout << kopek->yas << endl;

    /* new ile oluşturulan nesne delete işleciyle silinir. delete nesneyi
     * silerken yıkıcı fonksiyonu kendiliğinden çalıştırır. */
    delete kopek;

    cout << "Program çalışmaya devam ediyor." << endl;

    /* Ekran çıktısı:
     * Nesne oluşturuldu.
     * 5
     * Nesne silindi.
     * Program çalışmaya devam ediyor.
     */

    return 0;
}
