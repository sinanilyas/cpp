#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Araba
{
private:
    string marka;
    int hiz;

public:
    void hiziGoster()
    {
        cout << marka << ": " << hiz << endl;
    }
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // HATA: private üyelere küme parantezleriyle başlangıç değeri verilemez.
    Araba ford = {"Ford", 0};

    ford.hiziGoster();

    return 0;
}
