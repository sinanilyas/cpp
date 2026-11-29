#include <iostream>
#include <string>
using namespace std;

/* Yapılar struct yerine class anahtar kelimesiyle de tanımlanabilir.
 * class ile tanımlanan türe sınıf, sınıf türündeki değişkenlere nesne
 * denir.
 *
 * struct ile class arasındaki fark varsayılan erişim belirtecidir:
 * class için varsayılan erişim belirteci private'tır. Erişim belirteci
 * yazılmazsa üyeler private olur. */
class Urun
{
    string ad;
    double fiyat;
};

int main(int argc, char** argv)
{
    Urun urun; // urun, Urun sınıfından oluşturulan bir nesnedir.

    // HATA: fiyat private olduğu için main fonksiyonundan erişilemez.
    urun.fiyat = 25000;

    return 0;
}
