#include <iostream>
using namespace std;
void update(int* p)
{
*p =99;
}
int main()
{

int x=50;
update (&x);
cout << x<< endl;
return 0;
}