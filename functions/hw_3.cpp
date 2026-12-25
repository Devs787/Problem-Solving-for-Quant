// ***set bit counter calculator
// (A set bit is simply a bit whose value is 1.)

# include <iostream>
using namespace std ;

int SetBit(int n)   {
    int count =0;
    while ( n!= 0)  {
        count +=(n&1);   // ye last bit check karega 
        n = n>>1; 
    }
    return count ;
}
    int main ()  {
        int a , b;
        cout<< "enter the value of a & b :" << endl;
        cin >> a >> b;
        int value =a&b;
        int answer = SetBit(value);
        cout << "the answer is : " << answer << endl;
        return 0 ;
    }
