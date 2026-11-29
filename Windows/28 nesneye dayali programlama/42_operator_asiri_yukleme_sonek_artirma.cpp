#include <iostream>
#include <windows.h>
using namespace std;

class Sayac
{
private:
    int sayi;

public:
    Sayac(int baslangicDegeri) : sayi(baslangicDegeri)
    {
    }

    void yazdir()
    {
        cout << sayi << endl;
    }

    // Önek ++ operatörü (++sayac)
    Sayac operator++()
    {
        return Sayac(++sayi);
    }

    /* Sonek ++ operatörü (sayac++): Önek operatöründen ayırmak için
     * parantez içine int yazılır. Bu parametre kullanılmaz.
     * Önce sayinin artırılmamış değeriyle yeni bir Sayac nesnesi
     * oluşturulur, sonra sayi artırılır. */
    Sayac operator++(int)
    {
        return Sayac(sayi++);
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Sayac sayac(10);

    (++sayac).yazdir(); // 11 (Önce artırılır, sonra yeni değer döndürülür.)
    (sayac++).yazdir(); // 11 (Önce eski değer döndürülür, sonra artırılır.)
    sayac.yazdir();     // 12

    return 0;
}
