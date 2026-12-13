#include <iostream>
#include <windows.h>
using namespace std;

class Hayvan
{
public:
    int yas;
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Hayvan* kopek = new Hayvan;

    kopek->yas = 5;

    cout << kopek->yas << endl; // 5

    /* delete, kopek işaretçisini değil, işaretçinin gösterdiği nesneyi
     * siler. kopek işaretçisi silinmez ve kullanılmaya devam edebilir. */
    delete kopek;

    // Yeni bir nesne oluşturulup adresi aynı işaretçide saklanabilir.
    kopek = new Hayvan;

    kopek->yas = 2;

    cout << kopek->yas << endl; // 2

    delete kopek;

    return 0;
}
