#include<iostream>
using namespace std;
int glo = 6; // Golbal Varibale
int sum(int a , int b){
    int c = a + b;
}


int main(){
    int a = 6; // To Store integer
    float b = 3.77; // To store decimal
    double c = 986.948; // To store bigger decimal
    char d = 'd'; // To store charecter
    bool flag = true; // To Store boolean value
    string name = "Subham"; // To store a string value

    int glo = 5;
    glo = 6; // local variable

    cout<<"In this code we are seeing the types of DataTypes.\n";
    cout<<"Here the Value of a is "<<a<<" value of b is "<<b;
    cout<<"\nThe value of c is "<<c;
    cout<<"\nThe value of d is "<<d<<'\n';
    cout<<"The value of sum is "<<sum(2,3);

    return 0;
}
