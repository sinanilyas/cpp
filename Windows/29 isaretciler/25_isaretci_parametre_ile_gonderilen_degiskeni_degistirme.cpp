#include <iostream>
#include <windows.h>
using namespace std;

/* Fonksiyona bir değişkenin adresi gönderilirse fonksiyon bu adresteki
 * değeri * ile değiştirebilir. Böylece referans parametrelerle yapılan
 * iş işaretçi parametrelerle de yapılabilir. */
void yerDegistir(int* a, int* b)
{
    int gecici = *a;
    *a = *b;
    *b = gecici;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayi1 = 5;
    int sayi2 = 8;

    // Değişkenlerin değerleri değil, adresleri gönderilir.
    yerDegistir(&sayi1, &sayi2);

    cout << sayi1 << " " << sayi2 << endl; // 8 5

    /* Fonksiyonlar konusunda aynı fonksiyon referans parametrelerle
     * yazılmıştı:
     *
     *     void yerDegistir(int &a, int &b)
     *
     * O fonksiyon yerDegistir(sayi1, sayi2) biçiminde çağrılır. İşaretçi
     * parametreli fonksiyon çağrılırken & yazıldığı için değişkenlerin
     * değişebileceği, çağrının yapıldığı satırdan anlaşılır. */

    return 0;
}
