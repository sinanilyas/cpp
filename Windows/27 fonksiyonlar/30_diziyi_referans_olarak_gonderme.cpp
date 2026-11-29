#include <iostream>
#include <windows.h>
using namespace std;

/* Bir dizi fonksiyona referans olarak gönderilebilir. Parametrede & ile
 * dizinin adı parantez içine yazılır, arkasından eleman sayısı yazılır.
 * Fonksiyonda elemanlarda yapılan değişiklikler gönderilen diziyi
 * değiştirir.
 *
 * Parantezler yazılmazsa (int &sayilar[5]) program derlenmez. */
void ikiyeKatla(int (&sayilar)[5])
{
    for (int i = 0; i < 5; i++)
    {
        sayilar[i] *= 2;
    }
}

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

    int notlar[5] = {10, 20, 30, 40, 50};

    // Fonksiyon çağrılırken dizinin yalnızca adı yazılır.
    yazdir(notlar); // 10 20 30 40 50

    ikiyeKatla(notlar);

    yazdir(notlar); // 20 40 60 80 100

    /* Bu fonksiyonlara yalnızca 5 elemanlı int dizileri gönderilebilir.
     * Eleman sayısı farklı bir dizi gönderilirse program derlenmez. */

    return 0;
}
