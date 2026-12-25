// count odd digits in the numbers 
//(brute force approach)
#include<bits/stdc++.h>
using namespace std ;

int count_odd(int n) {
    int count= 0;

    while(n>0) {
     int ld= n%10; //iss see hume last digit mil jaayega
     n= n/10 ;
     count ++;

    // check if the last digit is odd or not
    if(ld%2 != 0) {
        cout << ld << " " ;
    }
    cout<< " count of odd digits " << ld << endl ;
    }
    return 0;
}
int main() {
    int n; 
    cin >> n ;
    count_odd(n) ;
    return 0;
}