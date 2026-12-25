#include<bits/stdc++.h>
using namespace std ;

void pattern21(int n) {
    char ch = 'A' ;
    for(int i=1; i<=n; i++) { 
    for(int j=1;j<=n ; j++) {
        ch ='A'+j-1 ;
        cout << ch;     
    }   
    cout << endl ;
    }
}
int main() {
    int n;
    cin >> n;
    pattern21(n) ;
    return 0 ;
}