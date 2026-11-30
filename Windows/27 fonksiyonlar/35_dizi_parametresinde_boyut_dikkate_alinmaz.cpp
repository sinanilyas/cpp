#include <iostream>
#include <windows.h>
using namespace std;

/* Dizi, & ve parantezler kullanılmadan da gönderilebilir. Bu yöntemde de
 * dizi kopyalanmaz, elemanlarda yapılan değişiklikler gönderilen diziyi
 * değiştirir.
 *
 * Ancak köşeli parantez içine yazılan eleman sayısı derleyici tarafından
 * dikkate alınmaz. int sayilar[5] ile int sayilar[] aynı anlama gelir ve
 * fonksiyona her boyutta int dizisi gönderilebilir. Bu yüzden bu yöntem
 * güvenli değildir. */
void yazdir(int sayilar[5])
{
    for (int i = 0; i < 5; i++)
    {
        cout << sayilar[i] << " ";
    }

    cout << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int notlar[5] = {10, 20, 30, 40, 50};
    int yaslar[3] = {18, 19, 20};

    yazdir(notlar); // 10 20 30 40 50

    /* 3 elemanlı dizi de gönderilebilir ve program derlenir. Fonksiyon
     * 5 eleman yazdırdığı için dizinin sınırları dışına çıkılır. */
    yazdir(yaslar); // MANTIK HATASI: yaslar dizisinin 3 elemanı vardır

    // 18 19 20 ile birlikte yaslar dizisine ait olmayan değerler yazdırılabilir.

    /* Fonksiyonun içinde sizeof ile dizinin eleman sayısı da bulunamaz.
     * Bunun nedeni ileride işaretçiler konusunda anlatılacaktır. */

    return 0;
}
