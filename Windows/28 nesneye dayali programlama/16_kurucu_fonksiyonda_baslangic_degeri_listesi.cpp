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
    /* Üyelere başlangıç değerleri, fonksiyonun gövdesinde atama yapmak
     * yerine parametre parantezinden sonra iki nokta (:) yazılarak da
     * verilebilir. Buna başlangıç değeri listesi (member initializer
     * list) denir. Bu yöntem daha okunaklıdır ve gövdede atama yapmaktan
     * daha hızlı çalışabilir.
     *
     * Önce listedeki değerler atanır, sonra fonksiyonun gövdesi
     * çalıştırılır. */
    Araba() : marka("Ford"), hiz(0)
    {
        cout << marka << " için başlangıç değerleri atandı." << endl;
    }

    void hiziGoster()
    {
        cout << marka << ": " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba araba;

    araba.hiziGoster();

    /* Ekran çıktısı:
     * Ford için başlangıç değerleri atandı.
     * Ford: 0
     */

    return 0;
}
