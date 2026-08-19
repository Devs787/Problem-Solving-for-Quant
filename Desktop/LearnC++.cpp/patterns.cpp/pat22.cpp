#include<bits/stdc++.h>
using namespace std ;

void pattern22(int n) {
    char ch = 'A' ;
    int count = 1 ;
    for(int i=1; i<=n; i++) { 
    for(int j=1;j<=n ; j++) {
        ch ='A'+count -1;
        count ++ ;
        cout << ch;     
    }   
    cout << endl ;
    }
}
int main() {
    int n;
    cin >> n;
    pattern22(n) ;
    return 0 ;
}