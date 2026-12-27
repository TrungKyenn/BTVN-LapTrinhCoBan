#include <iostream>
using namespace std;

int main()
{
    double mucNuoc;

    cout << "Nam\tMuc nuoc bien tang (mm)" << endl;

    for (int i = 1; i <= 25; i++)
    {
        mucNuoc = i * 1.5;
        cout << i << "\t" << mucNuoc << endl;
    }

    return 0;
}