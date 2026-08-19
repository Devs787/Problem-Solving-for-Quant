//gcd/hcf -- greatest common divisors / highest common factor.

#include <iostream>
using namespace std;

// -- BRUTE FORCE CODE.

/*int findGcd(int n1, int n2) {
    int gcd = 1;
    for(int i = 1; i <= min(n1, n2); i++) {    // 1 se start karke n1 and n2 jab tak equal hoga tab tak loop chalega.
        if(n1 % i == 0 && n2 % i == 0) {     // 0 ke equal hone ke baad print hoha 'i'. 
            gcd = i;
        }
    }
    return gcd;
} */

    //-- BETTER OPTION

/*int findGcd(int n1,int n2) {
    int gcd=1;
    for(int i=min(n1, n2) ;i>=1; i--)  {  // bigger number se smaller jayenge . then decide hoga gcd/hcf.
        if(n1 % i ==0 && n2 % i ==0)  {    // if dono ka reminder '0' aa gaya too, return hoga 'i' ,i.e.---- 1. 
        return i;
      }
    }
    return 1; // if no commom factor is present so , by default the common factor is 1.
}  */



// -- OPTIMAL SOLUTION. --- using the (EUCLIDEAN ALGORITHM)

int findGcd(int n1 , int n2) {
    int gcd=1;
    while(n1>0 && n2>0) {
        if(n1>n2) {
            return n1 = n1 % n2 ; //here we divide , so we get the time complexity in logarithm .
        }
        else {
            return n2 = n2 % n1 ;
        }
    }
        if( n1 == 0) {
            return n2;
        }
        else {
            return n1 ;
        }
}

    int main() {
    int n1, n2;
    cin >> n1 >> n2;
    cout << findGcd(n1, n2) << endl;
    return 0;
}    
               


    //  1st Approch 
/*#include<bits/stdc++.h>
 using namespace std;

 int find_gcd(int n1, int n2) {
    int gcd =1;
        for(int i=1; i<=min(n1,n2); i++)  {
        if (n1%i == 0 && n2%i == 0) {
            gcd = i;
        }   
    }
    return gcd ;
}
    int main() {
    int n1,n2 ;
    cin >> n1 >> n2;
    cout << find_gcd(n1, n2);
    }   */

    

