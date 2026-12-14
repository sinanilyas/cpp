#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;

/* Zaman sınıfı bir süreyi saat, dakika ve saniye olarak saklar.
 * Değerler her zaman düzeltilmiş olarak tutulur: dakika ve saniye
 * 0-59 arasındadır. */
class Zaman
{
private:
    int saat;
    int dakika;
    int saniye;

    /* 59'dan büyük saniye ve dakikaları bir üst birime aktarır.
     * Yalnızca sınıfın içinden çağrıldığı için private yazılmıştır. */
    void duzelt()
    {
        dakika += saniye / 60;
        saniye = saniye % 60;

        saat += dakika / 60;
        dakika = dakika % 60;
    }

    /* Süreyi bir saniye azaltır. duzelt fonksiyonu negatif değerleri
     * düzeltemediği için azaltma toplam saniye üzerinden yapılır.
     * Süre negatif olamayacağı için 00:00:00 azaltılmaz. */
    void birSaniyeAzalt()
    {
        int yeniSure = toplamSaniye() - 1;

        if (yeniSure >= 0)
        {
            saat = 0;
            dakika = 0;
            saniye = yeniSure;
            duzelt();
        }
    }

public:
    /* Varsayılan parametre değerleri sayesinde nesne Zaman(), Zaman(1, 30)
     * ya da Zaman(0, 0, 90) gibi farklı sayıda değerle oluşturulabilir. */
    Zaman(int sa = 0, int dk = 0, int sn = 0) : saat(sa), dakika(dk), saniye(sn)
    {
        // Negatif bir değer gönderilirse süre sıfır kabul edilir.
        if (saat < 0 || dakika < 0 || saniye < 0)
        {
            saat = 0;
            dakika = 0;
            saniye = 0;
        }

        duzelt();
    }

    // Süreyi saniye cinsinden döndürür.
    int toplamSaniye()
    {
        return saat * 3600 + dakika * 60 + saniye;
    }

    // Süreyi iki basamaklı sayılarla yazdırır: 00:16:01
    void yazdir()
    {
        // İki haneden kısa olan süreleri 0 ile iki haneye tamamla
        // setfill kalıcıdır, o yüzden en başta bir kez yazılır
        cout << setfill('0');

		// setw kalıcı değildir, yalnızca kendisinden sonraki değeri etkiler
        cout << setw(2) << saat << ":"
             << setw(2) << dakika << ":"
             << setw(2) << saniye << endl;
    }

    /* Toplam saniye kurucu fonksiyona gönderilir, kurucu fonksiyon
     * saniyeleri dakika ve saate kendisi çevirir. */
    Zaman operator+(Zaman diger)
    {
        return Zaman(0, 0, toplamSaniye() + diger.toplamSaniye());
    }

    // İki süre arasındaki farkı döndürür.
    Zaman operator-(Zaman diger)
    {
        int fark = toplamSaniye() - diger.toplamSaniye();

        // İlk zaman ikinciden küçükse (fark negatifse)
        // farkı pozitife dönüştür
        if (fark < 0) fark = -fark;

        return Zaman(0, 0, fark);
    }

    /* Süreyi bir tamsayıya böler; örneğin toplam süreden ortalama
     * bulunur. Tamsayı bölmesi yapıldığı için saniyenin küsuratı atılır.
     * Operatörün parametresi sınıf türünde olmak zorunda değildir. */
    Zaman operator/(int bolen)
    {
        // Bölen 0 ya da daha küçükse 00:00:00 döndür
        if (bolen <= 0)
        {
            // Kurucu parametreleri varsayılan değerleri alır
            return Zaman();
        }

        return Zaman(0, 0, toplamSaniye() / bolen);
    }

    bool operator==(Zaman diger)
    {
        return toplamSaniye() == diger.toplamSaniye();
    }

    bool operator!=(Zaman diger)
    {
        return toplamSaniye() != diger.toplamSaniye();
    }

    bool operator<(Zaman diger)
    {
        return toplamSaniye() < diger.toplamSaniye();
    }

    // Önek (++sure): Önce nesne artırılıp düzeltilir, sonra yeni değeri döndürülür.
    Zaman operator++()
    {
        saniye++;
        duzelt();

        return Zaman(saat, dakika, saniye);
    }

    // Sonek (sure++): Önce eski değer saklanır, sonra nesne artırılıp düzeltilir.
    Zaman operator++(int)
    {
        Zaman eskiDeger(saat, dakika, saniye);

        saniye++;
        duzelt();

        return eskiDeger;
    }

    // Önek (--sure): Önce nesne azaltılır, sonra yeni değeri döndürülür.
    Zaman operator--()
    {
        birSaniyeAzalt();

        return Zaman(saat, dakika, saniye);
    }

    // Sonek (sure--): Önce eski değer saklanır, sonra nesne azaltılır.
    Zaman operator--(int)
    {
        Zaman eskiDeger(saat, dakika, saniye);

        birSaniyeAzalt();

        return eskiDeger;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // Varsayılan parametre değerleriyle nesne oluşturma
    Zaman sifir;
    Zaman birBucukSaat(1, 30);
    Zaman fazlaSaniye(0, 15, 130); // Kurucu fonksiyon 130 saniyeyi düzeltir.
    Zaman negatif(0, -5, 0);       // Negatif değer olduğu için sıfır olur.

    sifir.yazdir();        // 00:00:00
    birBucukSaat.yazdir(); // 01:30:00
    fazlaSaniye.yazdir();  // 00:17:10
    negatif.yazdir();      // 00:00:00

    // Önek ve sonek ++
    Zaman sure(0, 15, 59);

    (++sure).yazdir(); // 00:16:00
    (sure++).yazdir(); // 00:16:00
    sure.yazdir();     // 00:16:01

    // Önek ve sonek --
    Zaman geriSayim(0, 16, 1);

    (--geriSayim).yazdir(); // 00:16:00
    (geriSayim--).yazdir(); // 00:16:00
    geriSayim.yazdir();     // 00:15:59

    (--sifir).yazdir(); // 00:00:00 (Süre negatif olamayacağı için azaltılmaz.)

    // 00:15:61 düzeltilince 00:16:01 olur.
    Zaman ayniSure(0, 15, 61);

    cout << boolalpha;
    cout << (sure == ayniSure) << endl;     // true
    cout << (sure != birBucukSaat) << endl; // true

    /* Bir koşucunun tur süreleri. Kurucu fonksiyon parametre aldığı için
     * dizinin elemanları küme parantezleri içinde oluşturulur. */
    const int TUR_SAYISI = 4;

    Zaman turlar[TUR_SAYISI] = {
        Zaman(0, 5, 12),
        Zaman(0, 4, 58),
        Zaman(0, 5, 3),
        Zaman(0, 4, 47)
    };

    Zaman toplam; // Toplam süreyi hesaplayıp saklayacak
    Zaman enHizli = turlar[0]; // En hızlı turu bulup saklayacak
    Zaman enYavas = turlar[0]; // En yavaş turu bulup saklayacak

    int enHizliTur = 1; // En hızlı turun kaçıncı tur olduğunu saklayacak
    int enYavasTur = 1; // En yavaş turun kaçıncı tur olduğunu saklayacak

    for (int i = 0; i < TUR_SAYISI; i++)
    {
        cout << i + 1 << ". tur: ";
        turlar[i].yazdir();

        toplam = toplam + turlar[i];

        if (turlar[i] < enHizli)
        {
            enHizli = turlar[i];
            enHizliTur = i + 1;
        }

        if (enYavas < turlar[i])
        {
            enYavas = turlar[i];
            enYavasTur = i + 1;
        }
    }

    cout << "Toplam süre: ";
    toplam.yazdir();

    cout << "Ortalama: ";
    (toplam / TUR_SAYISI).yazdir();

    cout << "En hızlı tur: " << enHizliTur << ". tur, ";
    enHizli.yazdir();

    cout << "En yavaş tur: " << enYavasTur << ". tur, ";
    enYavas.yazdir();

    cout << "En hızlı ve en yavaş tur arasındaki fark: ";
    (enYavas - enHizli).yazdir();

    /* Ekran çıktısı:
     * 1. tur: 00:05:12
     * 2. tur: 00:04:58
     * 3. tur: 00:05:03
     * 4. tur: 00:04:47
     * Toplam süre: 00:20:00
     * Ortalama: 00:05:00
     * En hızlı tur: 4. tur, 00:04:47
     * En yavaş tur: 1. tur, 00:05:12
     * En hızlı ve en yavaş tur arasındaki fark: 00:00:25
     */

    return 0;
}