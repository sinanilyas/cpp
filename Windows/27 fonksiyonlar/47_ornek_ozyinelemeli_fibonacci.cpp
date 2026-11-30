#include <iostream>
#include <windows.h>
using namespace std;

/* Fibonacci dizisinin ilk iki terimi 1'dir. Sonraki her terim kendinden
 * önceki iki terimin toplamıdır: 1 1 2 3 5 8 13 ...
 * Bu fonksiyon kendini iki kez çağırır. */
int fibonacci(int n)
{
    if (n <= 2) return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    for (int i = 1; i <= 10; i++)
    {
        cout << fibonacci(i) << " ";
    }

    cout << endl; // 1 1 2 3 5 8 13 21 34 55

    /* Her çağrı iki yeni çağrı yaptığı için çağrı sayısı hızla artar.
     * fibonacci(5) hesaplanırken fonksiyon toplam 9 kez çağrılır ve
     * fibonacci(3) iki kez hesaplanır. fibonacci(40) hesaplanırken ise
     * fonksiyon 200 milyondan fazla kez çağrılır ve program yavaşlar. Bu
     * tür problemlerde döngü kullanmak daha uygundur. */

    return 0;
}
