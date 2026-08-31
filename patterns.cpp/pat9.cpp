#include<bits/stdc++.h>
using namespace std ;

void pattern9(int n)  {
    for (int i=1 ; i<=n ; i++) {
        for (int j=1 ; j<=n; j++) {
        cout << n-j+1 ; 
        }
        cout << endl;
    }
}
int main ()  {
    
    int n;
    cin >> n;
    pattern9(n) ;
    return 0 ;
}