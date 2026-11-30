#include <iostream>
#include <windows.h>
using namespace std;

/* n! = n * (n - 1)! olduğu için faktöriyel özyinelemeli bir fonksiyonla
 * hesaplanabilir. 0! ve 1! 1 olduğu için durdurma koşulu n <= 1'dir. */
int faktoriyel(int n)
{
    // Durdurma koşulu
    if (n <= 1) return 1;

    return n * faktoriyel(n - 1);
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    cout << faktoriyel(5) << endl; // 120

    /* faktoriyel(5) çağrıldığında:
     * faktoriyel(5) = 5 * faktoriyel(4)
     * faktoriyel(4) = 4 * faktoriyel(3)
     * faktoriyel(3) = 3 * faktoriyel(2)
     * faktoriyel(2) = 2 * faktoriyel(1)
     * faktoriyel(1) = 1 (durdurma koşulu)
     *
     * Sonra her çağrı, döndürülen değerle kendi çarpımını hesaplar:
     * 2 * 1 = 2, 3 * 2 = 6, 4 * 6 = 24, 5 * 24 = 120 */

    /* 13! int tipinin sınırını aştığı için faktoriyel(13) ve sonrası
     * yanlış hesaplanır.
     *
     * Faktöriyel for döngüsüyle de hesaplanabilir. Her çağrı bellekte yer
     * kapladığı için özyinelemeli fonksiyonlar genellikle döngülerden daha
     * yavaştır ve daha çok bellek kullanır. */

    return 0;
}
