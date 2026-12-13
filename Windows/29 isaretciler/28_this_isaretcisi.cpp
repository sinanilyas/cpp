#include <iostream>
#include <windows.h>
using namespace std;

class Araba
{
private:
    int hiz;

public:
    /* Her üye fonksiyonda this adında bir işaretçi kendiliğinden bulunur.
     * this, fonksiyonu çağıran nesnenin adresini saklar.
     *
     * Fonksiyonlar konusunda yerel değişkenin aynı adlı global değişkeni
     * gizlediği görülmüştü. Benzer şekilde parametrenin adı üyenin adıyla
     * aynıysa fonksiyonda hiz yazıldığında parametre kullanılır. Bu
     * durumda üyeye this->hiz ile erişilir. */
    void hizAyarla(int hiz)
    {
        this->hiz = hiz;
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

    ford.hizAyarla(50); // this, ford nesnesinin adresini saklar.
    ford.hiziGoster();  // Hız: 50

    return 0;
}
