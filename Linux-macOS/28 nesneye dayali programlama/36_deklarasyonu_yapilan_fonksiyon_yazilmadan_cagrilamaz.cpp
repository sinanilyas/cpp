#include <iostream>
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
    Araba ford;

    /* Deklarasyon sayesinde derleyici hizlan fonksiyonunu tanır. Ancak
     * fonksiyonun komutları yazılmadığı için program oluşturulamaz.
     * Bu hata, derlemenin son aşamasında bağlayıcı (linker) tarafından
     * verilir. */

    // HATA: hizlan fonksiyonu yazılmadığı için çağrılamaz.
    ford.hizlan();

    return 0;
}
