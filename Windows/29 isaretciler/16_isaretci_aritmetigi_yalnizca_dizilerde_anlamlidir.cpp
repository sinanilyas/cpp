#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int sayi1 = 3;
    int sayi2 = 7;

    cout << "sayi1 değişkeninin adresi: " << &sayi1 << endl;
    cout << "sayi2 değişkeninin adresi: " << &sayi2 << endl;

    int* isaretci = &sayi2;

    cout << isaretci << " adresindeki değer: " << *isaretci << endl;

    /* İşaretçiyi artırmak yalnızca dizilerde anlamlıdır. Ayrı ayrı
     * tanımlanan değişkenlerin bellekte nerede ve hangi sırayla
     * saklanacağı belli değildir. */
    isaretci++; // MANTIK HATASI: isaretci artık sayi2'yi göstermez.

    cout << isaretci << " adresindeki değer: " << *isaretci << endl;

    /* Yeni adres sayi1 gibi başka bir değişkenin adresi olabilir. Bu
     * durumda o değişkenin değeri yazdırılır; değilse anlamsız bir değer
     * yazdırılabilir. */

    return 0;
}
