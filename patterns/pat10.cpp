#include<bits/stdc++.h>
using namespace std ;

void pattern10(int n)  {
    int count= 1;
    for (int i=1 ; i<=n ; i++)  {
        for (int j=1 ; j<=n ; j++) {
            cout << count << "";
            count = count+1 ;
        }
        cout << endl;
    }
}
int main() {
    int n ;
    cin >> n;
    pattern10(n) ;
    return 0;
}