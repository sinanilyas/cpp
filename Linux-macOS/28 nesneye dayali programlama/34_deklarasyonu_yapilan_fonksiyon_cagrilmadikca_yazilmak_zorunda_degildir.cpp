#include <iostream>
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
    /* hizlan fonksiyonu çağrılmadığı için program hatasız derlenir ve
     * çalışır. */
    Araba ford;

    cout << "Program çalıştı." << endl;

    return 0;
}
