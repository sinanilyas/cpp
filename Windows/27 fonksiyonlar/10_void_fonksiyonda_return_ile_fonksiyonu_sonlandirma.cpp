#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;

/* void fonksiyonlar değer döndürmez, ancak return; yazılarak fonksiyon
 * istenilen yerde sonlandırılabilir. void fonksiyonda return
 * ifadesinden sonra bir değer yazılırsa (return 0; gibi) program
 * derlenmez. */
void bolmeYap(int bolunen, int bolen)
{
    if (bolen == 0)
    {
        cout << "Sıfıra bölme yapılamaz." << endl;
        return;
    }

    // bolen 0 ise bu satıra gelinmez.
    cout << bolunen << " / " << bolen << " = "
         << fixed << setprecision(2)
         << static_cast<double>(bolunen) / bolen << endl;
}

int main(int argc, char** argv)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    bolmeYap(18, 4); // 18 / 4 = 4.50
    bolmeYap(18, 0); // Sıfıra bölme yapılamaz.

    return 0;
}
