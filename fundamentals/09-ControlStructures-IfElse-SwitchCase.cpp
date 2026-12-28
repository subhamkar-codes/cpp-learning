#include <iostream>
using namespace std;

int main() {
    
        cout<<"Hello"<<endl;

    //Sequecnce Structure
    // entery --> action1 --> action2 --> exit  


    //Selection Structure
    //entery --> contion --> take action looking at the condition --> exit

    //Loop Structure
    //entry --> loop --> condition --> take action looking at the condition -->
    // return to loop --> untill the loop condition false --> return --> exit


    cout<<"Enter your age: "<<endl;
    int age;
    cin>>age;
    if (age< 18)
    {
        cout<<"You cannot Drive"<<endl;
    }
    else cout<<"You can drive"<<endl;

    //-----------------------------------//
    cout<<"Enter your Father's age: "<<endl;
    int age2;
    cin>>age2;
    if (age2< 18)
    {
        cout<<"You a kid"<<endl;
    }
    else if (age2 >= 18 && age2 < 60)
    {
        cout<<"You are Adult but not senior citizen yet"<<endl;
    }
    
    else cout<<"You are senior citizen"<<endl;

    //-----------------------------------//
    cout<<"Enter your day number: "<<endl;
    int day;
    cin>>day;

    switch (day)
    {
        case 1:
             cout<<"Sunday"<<endl;
            break;
        case 2:
             cout<<"Monday"<<endl;
            break;
        case 3:
             cout<<"Tuesday"<<endl;
            break;
        case 4:
             cout<<"Wednesday"<<endl;
            break;
        case 5:
             cout<<"Thursday"<<endl;
            break;
        case 6:
             cout<<"Friday"<<endl;
            break;
        case 7:
             cout<<"Saturday"<<endl;
            break;
        
    default:
        cout<<"Invalid Date"<<endl;
        break;
    }
    return 0;
}