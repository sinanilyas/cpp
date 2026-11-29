#include <iostream>
#include <windows.h>
using namespace std;

/* Fonksiyon bir sonuç hesaplayıp bu sonucu çağrıldığı yere
 * gönderebilir. Buna değer döndürme denir. Fonksiyon adının önüne void
 * yerine döndürülecek değerin tipi yazılır ve değer return ile
 * döndürülür. */
int topla(int a, int b)
{
    int toplam = a + b;

    return toplam;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* topla(3, 4) çağrısı 7 değerini döndürür ve bu değer sonuc
     * değişkenine atanır. */
    int sonuc = topla(3, 4);

    cout << sonuc << endl; // 7

    sonuc = topla(10, -2);

    cout << sonuc << endl; // 8

    /* main de int değer döndüren bir fonksiyondur. return 0; ile
     * programın sorunsuz sona erdiği bildirilir. */

    return 0;
}
