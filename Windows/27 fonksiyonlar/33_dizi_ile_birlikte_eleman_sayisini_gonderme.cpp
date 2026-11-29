#include <iostream>
#include <windows.h>
using namespace std;

/* Dizi parametresinde eleman sayısı dikkate alınmadığı için fonksiyonun
 * kaç elemanı işleyeceği ayrı bir parametreyle gönderilir. Böylece aynı
 * fonksiyon farklı boyutlardaki dizilerle kullanılabilir. */
int toplamBul(int sayilar[], int elemanSayisi)
{
    int toplam = 0;

    for (int i = 0; i < elemanSayisi; i++)
    {
        toplam += sayilar[i];
    }

    return toplam;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int notlar[5] = {10, 20, 30, 40, 50};
    int yaslar[3] = {18, 19, 20};

    cout << toplamBul(notlar, 5) << endl; // 150
    cout << toplamBul(yaslar, 3) << endl; // 57

    /* Eleman sayısı main'de sizeof ile bulunup gönderilebilir:
     *
     *     toplamBul(notlar, sizeof(notlar) / sizeof(notlar[0]))
     */

    return 0;
}
