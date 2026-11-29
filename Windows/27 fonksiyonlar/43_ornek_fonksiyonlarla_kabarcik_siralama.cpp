#include <iostream>
#include <windows.h>
using namespace std;

/* Program her biri tek bir iş yapan fonksiyonlara bölünür. Böylece
 * program daha kolay okunur ve fonksiyonlar başka programlarda da
 * kullanılabilir. */

// Dizinin elemanları da referans parametreye gönderilebilir.
void yerDegistir(int &a, int &b)
{
    int gecici = a;
    a = b;
    b = gecici;
}

void diziyiYazdir(int sayilar[], int elemanSayisi)
{
    for (int i = 0; i < elemanSayisi; i++)
    {
        cout << sayilar[i] << " ";
    }

    cout << endl;
}

/* Dizi kopyalanmadığı için bu fonksiyonun elemanlarda yaptığı
 * değişiklikler main'deki diziyi değiştirir. */
void kabarcikSiralama(int sayilar[], int elemanSayisi)
{
    for (int i = 0; i < elemanSayisi - 1; i++)
    {
        for (int j = 0; j < elemanSayisi - 1 - i; j++)
        {
            if (sayilar[j] > sayilar[j + 1])
            {
                yerDegistir(sayilar[j], sayilar[j + 1]);
            }
        }
    }
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayilar[] = {34, 12, 78, 5, 61, 23};
    int elemanSayisi = sizeof(sayilar) / sizeof(sayilar[0]);

    diziyiYazdir(sayilar, elemanSayisi); // 34 12 78 5 61 23

    kabarcikSiralama(sayilar, elemanSayisi);

    diziyiYazdir(sayilar, elemanSayisi); // 5 12 23 34 61 78

    return 0;
}
