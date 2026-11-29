#include <iostream>
#include <string>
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
    // HATA: private üyelere küme parantezleriyle başlangıç değeri verilemez.
    Araba ford = {"Ford", 0};

    ford.hiziGoster();

    return 0;
}
