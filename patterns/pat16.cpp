#include<bits/stdc++.h>
using namespace std;

void pattern16(int n) {
    for (int i=1 ; i<=n ; i++)  {
        int space = i-1;
        while (space)  {
            space --;
            cout << " " ;
        }
        for (int j=1; j<=n-i+1; j++) {
            cout << i;
        }
        cout << endl;
    }
}
int main() {
    int n;
    cin >> n;
    pattern16(n) ;
    return 0;
}