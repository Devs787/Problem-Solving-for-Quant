// Arithmetic operations 

#include <iostream>
using namespace std ;

int APterm(int n)   {
    int ans = 3*n+7 ;
    return ans ;
} 
int main ()  {
    int n;
    cout << "enter the value of n" << endl ;
    cin >> n;
    int ans =APterm(n);
    cout << "the answer is: " << ans << endl ;
    return 0 ;
}