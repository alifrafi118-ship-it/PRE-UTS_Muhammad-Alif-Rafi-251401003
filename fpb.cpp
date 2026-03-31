#include <iostream>
using namespace std;

int main()
{
    int a, b, fpb;
    cout << "Masukkan angka pertama: ";
    cin >> a;
    cout << "Masukkan angka kedua: ";
    cin >> b;

    for(int i = 1; i <= a && i <= b; i++)
    {
        if(a % i == 0 && b % i == 0)
        {
            fpb = i;
        }
    }

    cout << "FPB dari " << a << " dan " << b << " adalah: " << fpb << endl;

    return 0;
}