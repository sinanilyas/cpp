#include <iostream>
#include <windows.h>
using namespace std;

/* Değişkenler private yapılıp yalnızca fonksiyonlarla değiştirilirse
 * fonksiyonlar gönderilen değerleri denetleyebilir. Böylece
 * değişkenlere geçersiz değerler atanması önlenir. Verilerin bu şekilde
 * sınıfın içinde korunmasına kapsülleme (encapsulation) denir. */
class Araba
{
private:
    int hiz;

public:
    void hiziDegistir(int yeniHiz)
    {
        // Hız geçerli değilse fonksiyondan çık
        if (yeniHiz < 0 || yeniHiz > 240) return;

        hiz = yeniHiz;
    }

    void hiziGoster()
    {
        cout << "Hız: " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Araba ford;

    ford.hiziDegistir(100); // Hız değişir.
    ford.hiziGoster();      // Hız: 100

    ford.hiziDegistir(2500); // 240'tan büyük olduğu için hız değişmez.
    ford.hiziGoster();       // Hız: 100

    return 0;
}
