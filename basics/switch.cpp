#include <iostream>
using namespace std;
int main()
{
    int num =2 ;
    cout<< endl;
    switch( num ) {
        case 1: cout<<"first"<<endl;
                 break;
        case 2: cout<<"second"<<endl;
                 break;
        default: cout<<"it is a default case "<<endl;
                break;
    }
    cout << endl;
    return 0;
};


// switch statement  always give the constant and char ; not give the string and float.
