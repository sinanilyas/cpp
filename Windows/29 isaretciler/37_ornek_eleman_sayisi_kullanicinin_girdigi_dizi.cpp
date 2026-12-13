#include <iostream>
#include <windows.h>
using namespace std;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int ogrenciSayisi;

    do
    {
        cout << "Öğrenci sayısını giriniz: ";
        cin >> ogrenciSayisi;
    } while (ogrenciSayisi <= 0);

    /* Diziler konusunda dizinin eleman sayısının, değeri program
     * çalışırken belli olan bir değişkenle belirtilmemesi gerektiği
     * görülmüştü. new ile oluşturulan dizilerde eleman sayısı bir değişken
     * olabilir. */
    int* notlar = new int[ogrenciSayisi];

    int toplam = 0;

    for (int i = 0; i < ogrenciSayisi; i++)
    {
        cout << i + 1 << ". öğrencinin notu: ";
        cin >> notlar[i];

        toplam += notlar[i];
    }

    double ortalama = static_cast<double>(toplam) / ogrenciSayisi;

    cout << "Ortalama: " << ortalama << endl;

    cout << "Ortalamanın üzerindeki notlar: ";

    for (int i = 0; i < ogrenciSayisi; i++)
    {
        if (notlar[i] > ortalama)
        {
            cout << notlar[i] << " ";
        }
    }
    cout << endl;

    delete[] notlar;
    notlar = nullptr;

    /* Örneğin öğrenci sayısı olarak 3, notlar olarak 70, 85 ve 60
     * girilirse:
     * Ortalama: 71.6667
     * Ortalamanın üzerindeki notlar: 85
     */

    return 0;
}
