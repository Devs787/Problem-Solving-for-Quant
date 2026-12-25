#include<bits/stdc++.h>
using namespace std;

void pattern8(int n) {
    for (int i=1 ; i<=n ; i++)  {
        int space = n-i;
        while (space)  {
            space -- ;
            cout << " " ;
        }
        for (int j=1; j<=i; j++) {
            cout << i;
        }
        cout << endl;
    }
}
int main() {
    int n;
    cin >> n;
    pattern8(n) ;
    return 0;
}