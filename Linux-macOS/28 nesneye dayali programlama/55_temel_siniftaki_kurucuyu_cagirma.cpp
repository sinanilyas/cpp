#include <iostream>
using namespace std;

class Kus
{
public:
    Kus()
    {
        cout << "Kuş oluşturuldu." << endl;
    }
};

class Tavuk : public Kus
{
public:
    /* Temel sınıfın kurucu fonksiyonu, türetilmiş sınıfın kurucusunun
     * başlangıç değeri listesinde çağrılabilir. Parametresiz kurucu
     * yazılmasa da çağrılacağı için burada yazmak zorunlu değildir. */
    Tavuk() : Kus()
    {
        cout << "Tavuk oluşturuldu." << endl;
    }
};

int main(int argc, char** argv)
{
    Tavuk tavuk;

    /* Ekran çıktısı:
     * Kuş oluşturuldu.
     * Tavuk oluşturuldu.
     */

    return 0;
}
