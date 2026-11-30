#include <iostream>
#include <windows.h>
using namespace std;

int sayi = 100;

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // Yerel değişken henüz tanımlanmadı
    cout << sayi << endl; // 100

    int sayi = 5;

    // Yerel değişken tanımlandı
    cout << sayi << endl; // 5

    return 0;
}
