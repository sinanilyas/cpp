#include <iostream>
#include <windows.h>
using namespace std;

void yazdir(int (&sayilar)[5])
{
    for (int i = 0; i < 5; i++)
    {
        cout << sayilar[i] << " ";
    }

    cout << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int yaslar[3] = {18, 19, 20};

    /* Dizi referans olarak gönderildiğinde derleyici eleman sayısını
     * denetler. Bu sayede fonksiyonun dizi sınırları dışına çıkması
     * önlenir. */

    // HATA: 5 elemanlı dizi bekleyen fonksiyona 3 elemanlı dizi gönderilemez.
    yazdir(yaslar);

    return 0;
}
