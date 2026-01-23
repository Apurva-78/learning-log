#include<iostream>
using namespace std;
int main()
{
    int a= 50;
    int* p=&a;
     cout<< "a="<< a<< endl;
     cout<< "Address of a=" << &a << endl;
     cout<< "Value of p=" << p<< endl;
     cout << "Vlaue at address p=" << *p << endl;
     return 0;
}



