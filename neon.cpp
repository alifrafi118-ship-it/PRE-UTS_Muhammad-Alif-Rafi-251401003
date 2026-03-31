#include <iostream>
using namespace std;

int main()
{
    int n, jlh = 0;
    cout << "Masukkan angka: ";
    cin >> n;

    int pgkt = n * n;
    while(pgkt > 0)
    {
        jlh += pgkt % 10;
        pgkt /= 10;
    }

    if(jlh == n)
        cout << n << " adalah angka Neon." << endl;
    else
        cout << n << " bukan angka Neon." << endl;
    return 0;
}