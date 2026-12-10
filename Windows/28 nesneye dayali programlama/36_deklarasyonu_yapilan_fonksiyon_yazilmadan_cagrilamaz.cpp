#include <iostream>
#include <windows.h>
using namespace std;

class Araba
{
private:
    int hiz;

public:
    Araba() : hiz(0)
    {
    }

    void hizlan(); // Yalnızca deklarasyon var, fonksiyon yazılmadı.
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba ford;

    /* Deklarasyon sayesinde derleyici hizlan fonksiyonunu tanır. Ancak
     * fonksiyonun komutları yazılmadığı için program oluşturulamaz.
     * Bu hata, derlemenin son aşamasında bağlayıcı (linker) tarafından
     * verilir. */

    // HATA: hizlan fonksiyonu yazılmadığı için çağrılamaz.
    ford.hizlan();

    return 0;
}
