#include <iostream>
#include "MatrixPublic.h"
#include "MatrixPrivate.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "Ukrainian");

    cout << "=== ДЕМОНСТРАЦІЯ ВІДКРИТОГО УСПАДКУВАННЯ (MatrixPublic) ===\n";
    MatrixPublic pub1, pub2;
    cout << "Введіть першу матрицю (pub1):\n";
    cin >> pub1;
    cout << "Введіть другу матрицю (pub2):\n";
    cin >> pub2;

    cout << "\npub1 + pub2:\n" << (pub1 + pub2);
    cout << "\npub1 * 2:\n" << (pub1 * 2);

    cout << "\n=== ДЕМОНСТРАЦІЯ ЗАКРИТОГО УСПАДКУВАННЯ (MatrixPrivate) ===\n";
    MatrixPrivate priv1, priv2;
    cout << "Введіть першу матрицю (priv1):\n";
    cin >> priv1;
    cout << "Введіть другу матрицю (priv2):\n";
    cin >> priv2;

    cout << "\npriv1 - priv2:\n" << (priv1 - priv2);
    cout << "\npriv1 * priv2:\n" << (priv1 * priv2);

    return 0;
}
