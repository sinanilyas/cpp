#include <iostream>
#include <windows.h>
using namespace std;

/* Parametrenin tipinden sonra & yazılırsa parametre bir referans olur.
 * Referans parametre, gönderilen değişkenin bir kopyası değil, o
 * değişkenin kendisidir; değişkene verilmiş ikinci bir ad gibi
 * düşünülebilir. Fonksiyonda referans parametrenin değeri değiştirilirse
 * gönderilen değişken de değişir.
 *
 * & işareti int& sayi ya da int &sayi biçiminde yazılabilir. */
void artir(int &sayi)
{
    sayi++;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int puan = 5;

    artir(puan);
    artir(puan);

    cout << puan << endl; // 7

    /* & yazılmasaydı puan değişkeninin değeri değişmez,
     * 5 olarak kalırdı. */

    return 0;
}
