#include<bits/stdc++.h>
using namespace std ;
void pattern5(int n) {
    for(int i=1; i<=n; i++) {
    int space = n-i ;
    while(space)  {
    cout << " " ;
    space -- ;
    }
        for(int j=1; j<= i ;j++)  {
            cout << "*" ;
        }
        cout << endl;
    }
}

int main ()  {
    int n;
    cin >> n;
    pattern5(n);
    return 0 ;
}
