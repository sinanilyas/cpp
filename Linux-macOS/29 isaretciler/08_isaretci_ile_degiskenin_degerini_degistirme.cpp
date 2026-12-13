#include <iostream>
using namespace std;

int main(int argc, char** argv)
{
    int sayi = 7;
    int* isaretci = &sayi;

    /* *isaretci, işaretçinin gösterdiği değişkenin yerine kullanılabilir.
     * *isaretci değiştirilirse işaretçinin gösterdiği değişkenin değeri
     * değişir. */
    *isaretci = 10;

    cout << sayi << endl; // 10

    *isaretci += 5;

    cout << sayi << endl; // 15

    return 0;
}
