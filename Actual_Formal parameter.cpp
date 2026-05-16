#include<iostream>
using namespace std;
int sum ( int a, int b)  // Formal parameter
{
    int c = a+b;
    return c;
}
int main ()
{
    int x = 100,y = 200;
    int result;
    result = sum(x,y);  // Actual parameter
    cout << "Summation is: " << result << endl;
    return 0;
}
