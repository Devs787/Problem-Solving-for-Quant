#include<bits/stdc++.h>
using namespace std ;

void pattern27(int n)  {
    for(int i=1; i<=n ; i++) {
        for(int j=1; j<=i ;j++)  {
        cout << char('A'+j-i+ 3) ;
}
cout << endl ;
    }
}
int main() {
    int n ;
    cin >> n ;
    pattern27(n) ;
    return 0 ;       

}