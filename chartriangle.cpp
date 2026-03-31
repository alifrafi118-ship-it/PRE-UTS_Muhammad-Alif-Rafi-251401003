#include <iostream>
using namespace std;
int main()
{
    int n;
    char c = 'A';
    cout << "Masukkan jumlah baris: ";
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            cout << c << " ";
        }
        cout << endl;
        c++;
    }
    return 0;
}