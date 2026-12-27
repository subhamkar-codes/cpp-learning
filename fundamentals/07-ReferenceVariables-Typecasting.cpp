#include <iostream>
using namespace std;

int c = 45;
int main()
{
    int a, b, c;
    cout << "Enter the Value Of a" << endl;
    cin >> a;
    cout << "Enter the Value Of b" << endl;
    cin >> b;
    c = a + b;
    cout << "The sum of a and b is " << c << endl;
    cout << "The value of global c is " << ::c << endl;

    float d = 34.4;
    double e = 37.4; // u can use f at the enf--> like thid 37.4f to typecast it to float like java and same gies for l to Long
    cout << "The value of d is " << d << endl;
    cout << "The Valur of e is " << e << endl;

    cout << "The size of 37.4f is " << sizeof(34.4f) << endl;
    cout << "The size of 37.4l is " << sizeof(34.4l) << endl;
    cout << "Type Casted d is " << (int)d << endl;

    // Reference variable
    float x = 455.01;
    float &y = x;
    cout << "The Value of x is " << x << endl;
    cout << "The Value of y is " << y << endl;

    // Type Casting
    int s = 7;
    cout << "The value of type casted s is " << (float)s << endl;
    float k = 45.7;
    cout << "The value of type casted k is " << (int)k << endl;
    cout << "The value of type casted k is " << int(k) << endl;
    int m = int(k);
    cout << "The value of type casted m is " << m << endl;
    return 0;
}