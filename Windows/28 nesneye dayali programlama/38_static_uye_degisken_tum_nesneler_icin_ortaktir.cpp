#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Ogrenci
{
public:
    string ad;

    /* static üye değişken her nesne için ayrı ayrı oluşturulmaz.
     * Sınıfın bütün nesneleri aynı değişkeni kullanır. Sınıfın içine
     * yalnızca deklarasyonu yazılır. */
    static string okul;
};

/* static üye değişken sınıfın dışında ayrıca tanımlanmalıdır.
 * Başlangıç değeri vermek isteğe bağlıdır. */
string Ogrenci::okul = "Sakarya Üniversitesi";

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Ogrenci ogrenci1, ogrenci2;

    // Her nesnenin kendine ait bir ad üyesi vardır.
    ogrenci1.ad = "Ali";
    ogrenci2.ad = "Zeynep";

    cout << ogrenci1.ad << ": " << ogrenci1.okul << endl;
    cout << ogrenci2.ad << ": " << ogrenci2.okul << endl;

    /* Ali: Sakarya Üniversitesi
     * Zeynep: Sakarya Üniversitesi */

    // okul üyesi ortak olduğu için bir nesneden değiştirilince hepsinde değişir.
    ogrenci1.okul = "Kocaeli Üniversitesi";

    cout << ogrenci1.ad << ": " << ogrenci1.okul << endl;
    cout << ogrenci2.ad << ": " << ogrenci2.okul << endl;

    /* Ali: Kocaeli Üniversitesi
     * Zeynep: Kocaeli Üniversitesi */

    // static üyeye nesne olmadan, sınıfın adı ve :: operatörü ile de erişilebilir.
    Ogrenci::okul = "Boğaziçi Üniversitesi";

    cout << ogrenci1.ad << ": " << ogrenci1.okul << endl;
    cout << ogrenci2.ad << ": " << ogrenci2.okul << endl;

    /* Ali: Boğaziçi Üniversitesi
     * Zeynep: Boğaziçi Üniversitesi */

    return 0;
}
