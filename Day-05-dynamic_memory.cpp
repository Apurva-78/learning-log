#include <iostream>
using namespace std;

int main()
{
    int a, i;
    int* p;

    cout << "Enter the size of array: ";
    cin >> a;

    p = new int[a];

    cout << "Enter array elements:\n";
    for (i = 0; i < a; i++)
    {
        cin >> p[i];
    }

    cout << "Array elements are:\n";
    for (i = 0; i < a; i++)
    {
        cout << p[i] << " ";
    }

    delete[] p;
    return 0;
}



