#include<bits/stdc++.h>
using namespace std;

void pattern18(int n) { 
    int count = 1;
    for (int i=1 ; i<=n ; i++)  {
        int space = n-i;
        while (space)  {
             cout << " " ;
            space -- ;
        }
        for (int j=1; j<= i ; j++) {
            cout << count ++;
        }
        cout << endl;
    }
}
int main() {
    int n;
    cin >> n;
    pattern18(n) ;
    return 0;
}