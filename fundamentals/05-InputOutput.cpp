#include <iostream>
using namespace std;

int main()
{
    cout << "Hello!!\n";
    int num1, num2;
    cout << "Enter the value of num1: \n"; /*'<<' is called insertion Operator*/
    cin >> num1; /*'>>' is called Extraction Operator*/

    cout << "Enter the value of num2\n"; /*'<<' is called insertion Operator*/
    cin >> num2; /*'>>' is called Extraction Operator*/

    cout<<"The Sum is "<<num1+num2;

    return 0;
}