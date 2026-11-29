#include <iostream>
#include <windows.h>
using namespace std;

/* Kurucu fonksiyon her nesne oluşturulduğunda sayacı artırır, yıkıcı
 * fonksiyon her nesne silindiğinde azaltır. Sayaç static olduğu için
 * bütün nesneler aynı sayacı kullanır. */
class Ogrenci
{
public:
    static int ogrenciSayisi;

    Ogrenci()
    {
        ogrenciSayisi++;
    }

    ~Ogrenci()
    {
        ogrenciSayisi--;
    }
};

int Ogrenci::ogrenciSayisi = 0;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << Ogrenci::ogrenciSayisi << endl; // 0

    Ogrenci ali, zeynep;

    cout << Ogrenci::ogrenciSayisi << endl; // 2

    {
        Ogrenci mehmet;

        cout << Ogrenci::ogrenciSayisi << endl; // 3
    }

    // mehmet nesnesi blok sona erdiğinde silindiği için sayı azalır.
    cout << Ogrenci::ogrenciSayisi << endl; // 2

    return 0;
}
