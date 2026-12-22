#include <iostream>
using namespace std;
int main()
{
    char ch = '1';
    int num = 1 ;
    cout << endl;
    switch( ch ) {
        case 1: 
        cout<<"first"<<endl;
                 break;
        case '1': switch(num) {
            case 1: cout <<" value of num :" << num <<endl;
            break;
            case 2: cout <<" num " <<endl;
            break;
        } 
        break ;
        default: cout<<"it is a default case "<<endl;
                break;
    }
    cout << endl;
    return 0;
}