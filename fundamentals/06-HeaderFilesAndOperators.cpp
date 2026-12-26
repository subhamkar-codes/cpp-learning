//There are Two types of Header File
//1.System Hearder File: Its comes with the compiler
//2.User Define Header file: written by Programmer

#include <iostream> //This is Header File (System-HeaderFile)
// #include "this.h" //This is Header File (User Define Header file)

using namespace std;

int main() {
    cout<<"This is lecture No.6: \n";
    int num1;
    int num2;
    cout<<"Enter the Value of Num1: \n";
    cin>>num1;

    cout<<"Enter the Value of Num2: \n";
    cin>>num2;

    //Arithmatic Opreator
    std::cout << "The Value Of num1 + num2 is "<< num1+num2 << '\n';
    std::cout << "The Value Of num1 - num2 is "<< num1-num2 << '\n';
    std::cout << "The Value Of num1 * num2 is "<< num1*num2 << '\n';
    std::cout << "The Value Of num1 / num2 is "<< num1/num2 << '\n';
    std::cout << "The Value Of num1 % num2 is "<< num1%num2 << '\n';
    std::cout << "The Value Of num1++ is "<< num1++ << '\n';
    std::cout << "The Value Of num1-- is "<< num1-- << '\n';
    std::cout << "The Value Of ++num2 is "<<++num2 << '\n';
    std::cout << "The Value Of --num2 is "<< --num2 << '\n';

    std::cout << "" << '\n';

    //Assingment Operators
    int a =3; int b = 4;
    char c = 'C';

    std::cout << "" << '\n';

    //Comparison Operators
    std::cout << "The Value of a == b is "<< (a==b) << '\n';
    std::cout << "The Value of a != b is "<< (a!=b) << '\n';
    std::cout << "The Value of a >= b is "<< (a>=b) << '\n';
    std::cout << "The Value of a <= b is "<< (a<=b) << '\n';
    std::cout << "The Value of a > b is "<< (a>b) << '\n';
    std::cout << "The Value of a < b is "<< (a<b) << '\n';

    std::cout << "" << '\n';

    //Logical Operators
    std::cout << "The Value of (a==b) && (a<b) is "<< ((a==b) && (a<b)) << '\n';
    std::cout << "The Value of (a==b) || (a<b) is "<< ((a==b) || (a<b)) << '\n';
    std::cout << "The Value of (!(a==b))is "<< (!(a==b)) << '\n';
   

    return 0;
}