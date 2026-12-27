#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a = 34;
    cout<<"The value of a "<<a<<endl;
    a = 45; // a's value was overwritten as 45;
    cout<<"The value of a "<<a<<endl;
    
    //Constants in C++
    const int B = 34;
    cout<<"The value of B "<<B<<endl;
    // B = 45; // B's value was not overwritten as 45;
    cout<<"The value of a "<<B<<endl;

    //Manipulator 
    // <<endl
    int x = 3, y = 78, z = 155;
    cout<<"The value of x is "<<x<<endl;
    cout<<"The value of y is "<<y<<endl;
    cout<<"The value of z is "<<z<<endl;
    
    cout<<"The value of x is "<<setw(4)<<x<<endl;
    cout<<"The value of y is "<<setw(4)<<y<<endl;
    cout<<"The value of z is "<<setw(4)<<z<<endl;

    //Precedence
    int i = 3 , j = 4;
    int k = i*5+j; // multiplication will happend 1st like this--> (i*5)+j
    int l = i*5+j-45+87; // Like this --> ((((i*5)+j)-45)+87)
    cout<<k<<endl;
    cout<<l<<endl;


    return 0;
}