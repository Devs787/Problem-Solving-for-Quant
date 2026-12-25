#include<iostream>
using namespace std ;

int CountDigits(int n){
    int count = 0 ;
    while (n>0) {
        int ld = n%10 ;  // it will check the last digit of the number
        n = n/10 ;       // Remaining numbers - it will remove the last digit of the number
        count ++;
    }
    return count ;
}
    int main () {
    int n ;
    cin >> n;
    cout << "count = " << CountDigits(n) << endl;
    return 0;
}