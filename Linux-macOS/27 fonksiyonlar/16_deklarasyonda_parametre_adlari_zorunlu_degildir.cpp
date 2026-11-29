#include <iostream>
using namespace std;

/* Deklarasyonda parametre adları zorunlu değildir. */
int topla(int, int);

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
