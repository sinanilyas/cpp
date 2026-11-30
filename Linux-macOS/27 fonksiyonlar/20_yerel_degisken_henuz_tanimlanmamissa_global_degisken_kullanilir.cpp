#include <iostream>
using namespace std;

int sayi = 100;

int main(int argc, char** argv)
{
    // Yerel değişken henüz tanımlanmadı
    cout << sayi << endl; // 100

    int sayi = 5;

    // Yerel değişken tanımlandı
    cout << sayi << endl; // 5

    return 0;
}
