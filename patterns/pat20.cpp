#include<bits/stdc++.h>
using namespace std;

void pattern20(int n) {
    char ch ='A' ; 
    for (int i=1 ; i<=n ; i++)  {
        for (int j=1; j<= n ; j++) {
        ch = 'A'+i-1 ;
         cout << ch;
        }
        cout << endl;
    }
}
int main() {
    int n;
    cin >> n;
    pattern20(n) ;
    return 0;
}