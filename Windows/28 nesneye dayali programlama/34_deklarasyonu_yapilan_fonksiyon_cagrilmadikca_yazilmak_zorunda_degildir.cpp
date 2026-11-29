#include <iostream>
#include <windows.h>
using namespace std;

class Araba
{
private:
    int hiz;

public:
    Araba() : hiz(0)
    {
    }

    void hizlan(); // Yalnızca deklarasyon var, fonksiyon yazılmadı.
};

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /* hizlan fonksiyonu çağrılmadığı için program hatasız derlenir ve
     * çalışır. */
    Araba ford;

    cout << "Program çalıştı." << endl;

    return 0;
}
