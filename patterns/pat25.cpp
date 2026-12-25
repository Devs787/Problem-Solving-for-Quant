#include<bits/stdc++.h>
using namespace std ;

void pattern25(int n)  {
    char value = 'A' ;
    for(int i=1; i<=n ; i++) {
        for(int j=1; j<=i ;j++)  {
            cout << value  ;
            value ++ ;
        }
        cout << endl ;
    }
}

int main () {
    int n ;
    cin >> n ;
    pattern25(n) ;
    return 0 ; 
}