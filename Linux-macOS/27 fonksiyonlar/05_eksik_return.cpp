#include <iostream>
using namespace std;

/* main dışındaki fonksiyonlarda dönüş tipi void değilse
 * fonksiyon return ile bir değer döndürmelidir.
 * Değer döndürülmezse program derlenmeyebilir. Derlenirse
 * de nasıl çalışacağı belirsizdir (tanımsız davranış). */
int topla(int a, int b)
{
    int toplam = a + b;
}

int main(int argc, char** argv)
{
    // Tanımsız davranış
    int sonuc = topla(3, 4);

    return 0;
}
