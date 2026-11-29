#include <iostream>
using namespace std;

/* void fonksiyonlar değer döndüremez */

void karesiniYaz(int a)
{
    int kare = a * a;

    cout << kare << endl;

    return kare; // HATA: Program derlenmez
}

int main(int argc, char** argv)
{
    karesiniYaz(4);

    return 0;
}
