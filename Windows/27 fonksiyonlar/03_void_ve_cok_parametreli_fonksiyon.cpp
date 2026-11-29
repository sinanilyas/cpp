#include <iostream>
#include <windows.h>
using namespace std;

/* Birden fazla parametre virgülle ayrılarak yazılır. Değişken
 * tanımlamasından farklı olarak her parametrenin tipi ayrı ayrı
 * yazılmalıdır. (int genislik, yukseklik) yazılırsa program
 * derlenmez. */
void dikdortgenCiz(int genislik, int yukseklik, char karakter)
{
    for (int i = 0; i < yukseklik; i++)
    {
        for (int j = 0; j < genislik; j++)
        {
            cout << karakter;
        }

        cout << endl;
    }
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Gönderilen değerler parametrelere sırayla atanır: 5 genislik
     * parametresine, 2 yukseklik parametresine, '*' karakter
     * parametresine. Gönderilen değerlerin sayısı parametre sayısıyla
     * aynı olmalıdır. */
    dikdortgenCiz(5, 2, '*');

    /* Ekran çıktısı:
     * *****
     * *****
     */

    // Değerlerin sırası değiştirilirse sonuç da değişir.
    dikdortgenCiz(2, 5, '#');

    /* Ekran çıktısı:
     * ##
     * ##
     * ##
     * ##
     * ##
     */

    return 0;
}
