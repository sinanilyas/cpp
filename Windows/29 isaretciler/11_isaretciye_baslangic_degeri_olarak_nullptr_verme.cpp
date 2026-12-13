#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* Başlangıç değeri verilmeyen bir işaretçi belirsiz bir adres saklar.
     * Bu adresteki değeri okumak ya da değiştirmek programın beklenmedik
     * biçimde çalışmasına ya da çökmesine neden olabilir.
     *
     * Henüz bir değişkeni göstermeyecek işaretçiye başlangıç değeri olarak
     * nullptr verilir. nullptr, hiçbir değişkeni göstermeyen işaretçi
     * değeridir. İşaretçi kullanılmadan önce nullptr olup olmadığı
     * denetlenebilir. */
    int* isaretci = nullptr;

    if (isaretci == nullptr)
    {
        cout << "İşaretçi bir değişkeni göstermiyor." << endl;
    }

    int sayi = 7;
    isaretci = &sayi;

    if (isaretci != nullptr)
    {
        cout << *isaretci << endl; // 7
    }

    /* Ekran çıktısı:
     * İşaretçi bir değişkeni göstermiyor.
     * 7
     *
     * Eski programlarda nullptr yerine 0 ya da NULL yazıldığı görülebilir. */

    return 0;
}
