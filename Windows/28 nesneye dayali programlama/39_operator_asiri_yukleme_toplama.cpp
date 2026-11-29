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

    /* Operatörler de fonksiyonlar gibi aşırı yüklenebilir. Böylece
     * operatörler sınıf türündeki nesnelerle kullanılabilir. Fonksiyonun
     * adı, operator anahtar kelimesi ve operatörün işaretidir.
     *
     * sayac1 + sayac2 ifadesinde fonksiyon sayac1 nesnesinden çağrılır,
     * sayac2 nesnesi parametre olarak gönderilir. */
    Sayac operator+(Sayac diger)
    {
        int toplam = sayi + diger.sayi;

        // Yeni bir Sayac nesnesi oluşturulup döndürülür.
        return Sayac(toplam);
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Sayac sayac1(10), sayac2(20);

    Sayac sayac3 = sayac1 + sayac2;
    sayac3.yazdir(); // 30

    // Operatör fonksiyonu adıyla da çağrılabilir.
    Sayac sayac4 = sayac1.operator+(sayac2);
    sayac4.yazdir(); // 30

    return 0;
}
