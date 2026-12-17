#include <iostream>
#include <windows.h>
using namespace std;

/* Fonksiyonlar konusunda dizilerin fonksiyona gönderildiğinde
 * kopyalanmadığı görülmüştü. Bunun nedeni fonksiyona dizinin kendisinin
 * değil, ilk elemanının adresinin gönderilmesidir. Bu yüzden
 * int sayilar[] biçiminde yazılan dizi parametresi aslında int* tipinde
 * bir işaretçidir ve parametre int* sayilar biçiminde de yazılabilir.
 * Dizi parametresine yazılan eleman sayısının dikkate alınmamasının
 * nedeni de budur. */
void yazdir(int* sayilar, int elemanSayisi)
{
    /* Parametre bir işaretçi olduğu için sizeof dizinin değil işaretçinin
     * kapladığı alanı verir. Bu yüzden fonksiyonun içinde dizinin eleman
     * sayısı sizeof ile bulunamaz. */
    cout << sizeof(sayilar) << endl; // 64 bit programlarda 8, 32 bit programlarda 4

    // Köşeli parantez işaretçilerle de kullanılabilir.
    for (int i = 0; i < elemanSayisi; i++)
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

    cout << sizeof(notlar) << endl; // Genellikle 20

    // Dizinin adı, yani ilk elemanın adresi gönderilir.
    yazdir(notlar, sizeof(notlar) / sizeof(notlar[0])); // 10 20 30 40 50

    return 0;
}
