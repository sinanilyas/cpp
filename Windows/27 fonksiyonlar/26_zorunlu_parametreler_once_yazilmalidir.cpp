#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

/* Varsayılan değeri olmayan (zorunlu) parametreler önce,
 * varsayılan değeri olan parametreler sonra yazılmalıdır. */

// HATA: Varsayılan değeri olan parametreden sonra
//       zorunlu parametre yazılamaz.
void selamla(string selam = "Merhaba", string ad)
{
    cout << selam << " " << ad << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // HATA: "Ali" değeri selam parametresine atanır
    // ve ad parametresine değer gönderilmemiş olur
    selamla("Ali");

    return 0;
}
