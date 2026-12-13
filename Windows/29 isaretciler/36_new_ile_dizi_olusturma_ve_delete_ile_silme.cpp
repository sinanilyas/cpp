#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* new ile dizi de oluşturulabilir. Köşeli parantez içine eleman sayısı
     * yazılır. new dizinin ilk elemanının adresini verir. */
    int* sayilar = new int[5];

    // Elemanlara diğer dizilerde olduğu gibi köşeli parantezle erişilir.
    for (int i = 0; i < 5; i++)
    {
        sayilar[i] = (i + 1) * 10;
        cout << sayilar[i] << " ";
    }
    cout << endl;

    // 10 20 30 40 50

    /* sayilar bir işaretçi olduğu için sizeof dizinin elemanlarının
     * kapladığı alanı değil, işaretçinin kapladığı alanı verir. */
    cout << sizeof(sayilar) << endl; // 64 bit programlarda 8, 32 bit programlarda 4

    /* new ile oluşturulan diziler delete[] ile silinir. delete[] yerine
     * delete yazılmamalıdır. */
    delete[] sayilar;
    sayilar = nullptr;

    return 0;
}
