#include<iostream>
using namespace std;
void swap (int &a,int&b);
int main()
{
    int a ,b;
     cout<<"Enter a:"<< endl;
     cin>> a;
     cout<<"Enter b:"<< endl;
     cin>>b;
       cout<<"a=" << a << '\t'<< "b=" << b<< endl;
       swap(a,b);
       cout << "After swapping :" << endl;
       cout<< "a=" << a  << '\t' << "b=" << b << endl;
   
       return 0;
}
       void swap( int &a ,int &b)
       {
       int t;
        t=a;
        a=b;
        b=t;
        }
