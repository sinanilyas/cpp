#include <iostream>
#include <windows.h>
using namespace std;

/* Kendini çağıran fonksiyonlara özyinelemeli (recursive) fonksiyon
 * denir. Aşırı yüklenmiş fonksiyonlarda aynı adı taşıyan başka bir
 * fonksiyon çağrılır, özyinelemeli fonksiyon ise kendisini çağırır.
 *
 * Özyinelemeli fonksiyonda çağrıları sona erdiren bir durdurma koşulu
 * bulunmalıdır. Durdurma koşulu olmazsa fonksiyon kendini durmadan
 * çağırır ve program çöker. */
void geriSay(int sayi)
{
    // Durdurma koşulu
    if (sayi == 0)
    {
        cout << "Başla!" << endl;
        return;
    }

    cout << sayi << endl;

    geriSay(sayi - 1);
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    geriSay(3);

    /* Ekran çıktısı:
     * 3
     * 2
     * 1
     * Başla!
     *
     * geriSay(3) 3'ü yazar ve geriSay(2)'yi çağırır.
     * geriSay(2) 2'yi yazar ve geriSay(1)'i çağırır.
     * geriSay(1) 1'i yazar ve geriSay(0)'ı çağırır.
     * geriSay(0) durdurma koşulunu sağladığı için Başla!
     * yazar ve yeni bir çağrı yapmaz. */

    return 0;
}
