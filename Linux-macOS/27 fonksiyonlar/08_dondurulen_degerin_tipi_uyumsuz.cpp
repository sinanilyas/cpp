#include <iostream>
using namespace std;

/* Döndürülen değer dönüş tipine dönüştürülemiyorsa
 * program derlenmez. */
int deger()
{
    // HATA: program derlenmez
    return "Metin";
}

int main(int argc, char** argv)
{
    int ort = deger();

    return 0;
}
