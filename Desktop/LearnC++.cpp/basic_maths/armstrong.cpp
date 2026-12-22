// armstrong number is a number that is equal to the sum of cubes of its digits. 

#include <iostream>
using namespace std ;

int main()  {
    int n;
    cin >> n;
    int dup =n; // its checks with n.
    int sum = 0;  // its starts with 0 and then add the digits .
   
    while(n>0)  {
          int ld= n%10 ;
          
          sum=sum+(ld*ld*ld) ; // 153= 1^3 + 5^3 + 3^3 = 153
          n=n/10 ;
    }
        if(dup == sum)  {
        cout << "true" ;  // 370, 153.
        }
        else {
        cout << "false" ;
        }
    return 0;
}
