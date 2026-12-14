#include <iostream>
#include <windows.h>
using namespace std;

class Sayac
{
private:
    int sayi;

public:
    Sayac(int n) : sayi(n)
    {
    }

    void yazdir()
    {
        cout << sayi << endl;
    }

    /* Önek ++ operatörü (++sayac): Önce sayi artırılır, sonra artırılmış
     * değerle yeni bir Sayac nesnesi oluşturulup döndürülür. */
    Sayac operator++()
    {
        return Sayac(++sayi);
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Sayac sayac(10);

    (++sayac).yazdir(); // 11 (Döndürülen nesne)
    sayac.yazdir();     // 11 (sayac nesnesi de artırıldı)

    ++sayac;
    sayac.yazdir();     // 12

    return 0;
}
