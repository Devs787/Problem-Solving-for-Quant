#include<bits/stdc++.h>
using namespace std;

void pattern17(int n) { 
    for (int i=1 ; i<=n ; i++)  {
        int space = i-1;
        while (space)  {
             cout << " " ;
            space -- ;
        }
        for (int j=i; j<=n ; j++) {
            cout << j;
        }
        cout << endl;
    }
}
int main() {
    int n;
    cin >> n;
    pattern17(n) ;
    return 0;
}