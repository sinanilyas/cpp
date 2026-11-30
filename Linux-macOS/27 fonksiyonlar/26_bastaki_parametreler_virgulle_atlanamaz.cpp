#include <iostream>
using namespace std;

void cizgiCiz(int uzunluk = 10, char karakter = '-')
{
    for (int i = 0; i < uzunluk; i++)
    {
        cout << karakter;
    }

    cout << endl;
}

int main(int argc, char** argv)
{
    // HATA: Program derlenmez çünkü ilk parametre atlanamaz.
    cizgiCiz(,'*');

    return 0;
}
