#include <iostream>
using namespace std;

class Araba
{
public:
    Araba()
    {
        cout << "Nesne oluşturuldu." << endl;
    }

    ~Araba()
    {
        cout << "Nesne silindi." << endl;
    }
};

int main(int argc, char** argv)
{
    cout << "main fonksiyonu başladı." << endl;

    /* Bloklarda tanımlanan değişkenlerde olduğu gibi nesneler de
     * tanımlandıkları blok sona erdiğinde silinir. Bir fonksiyonda
     * tanımlanan nesne de fonksiyon sona erdiğinde silinir. */
    {
        Araba ford;
    }

    cout << "main fonksiyonu bitiyor." << endl;

    /* Ekran çıktısı:
     * main fonksiyonu başladı.
     * Nesne oluşturuldu.
     * Nesne silindi.
     * main fonksiyonu bitiyor.
     */

    return 0;
}
