#include<bits/stdc++.h>
using namespace std ;

void pattern15(int n) {
    for(int i=1 ; i<=n ; i++)  {
        for(int j=1 ; j<=i ; j++) {
            cout << i-j+1 ;
        }
cout << endl;
    }
}
int main()   {
    int n;
    cin >> n;
    pattern15(n);
    return 0;
}