#include <iostream>
using namespace std;

int main()
{
    cout << "Welctome to Lecture 10" << endl;

    // For Loop
    cout << "Enter the n" << endl;
    int n;
    cin >> n;
    for (int i = 0; i <= n; i++)
    {
        cout << i << " ";
    }
    std::cout << "" << '\n';

    // While loop
    int countDown;
    cout << "Enter clock time" << endl;
    cin >> countDown;

    cout << "Timmer Running" << endl;
    while (countDown >= 0)
    {
        cout << countDown << endl;
        countDown--;
    }
    cout << "BOOM!! BOOM!!" << endl;
    std::cout << "" << '\n';

    // Do while loop
    cout << "PassWord is 4 digit Number"<<endl;
    int pin;

    do
    {
        cout << "Enter phone PIN: ";
        cin >> pin;
    } while (pin != 1234);

    cout << "Phone unlocked!" << endl;

    return 0;
}