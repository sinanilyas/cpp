#include <iostream>
using namespace std;

/* Deklarasyondaki değişken adları ile
 * fonksiyondaki değişken adları farklı olabilir */
int topla(int sayi1, int sayi2);

int main(int argc, char** argv)
{
    int sonuc = topla(3, 4);

    cout << sonuc << endl; // 7

    return 0;
}

/* Tanımdaki dönüş tipi, fonksiyon adı ve parametre tipleri
 * deklarasyondakilerle aynı olmalıdır. */
int topla(int a, int b)
{
    return a + b;
}
