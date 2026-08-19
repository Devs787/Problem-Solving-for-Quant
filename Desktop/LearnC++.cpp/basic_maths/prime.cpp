// prime no. -- it will check the number is prime or not.

#include<bits/stdc++.h>
using namespace std;

    int main () {
        int n ;
        cin >> n;
        int cnt = 0;
        for(int i=1; i*i<=n ; i++)  {   

// sqrt ke jagha i*i use kiya hai because it will take more time to calculate the sqrt(n) for every iteration.            
            
if (n%i == 0) {
                if((n/i )!= i) {
                    cnt++ ;
                }
            }
        }
        if (cnt == 2) {
        cout << "true";
        }   
        else{
        cout << "false";
        }
}

