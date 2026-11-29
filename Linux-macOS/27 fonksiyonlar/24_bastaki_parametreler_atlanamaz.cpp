#include <iostream>
using namespace std;

/* Gönderilen değerler parametrelere soldan başlayarak atanır.
 * İlk parametre atlanıp yalnızca ikinci parametre gönderilemez. */

void cizgiCiz(int uzunluk = 10, char karakter = '-')
{
    for (int i = 0; i < uzunluk; i++)
    {
        cout << karakter;
    }

    cout << endl;
}

int main(int argc, char** argv)
{
    cizgiCiz('*');

    /* '*' karakteri uzunluk parametresine atanır.
     * '*' karakterinin ASCII kodu 42 olduğu için
     * 42 tane - yazdırılır. */

    return 0;
}
