#include <bits/stdc++.h>
using namespace std;

void pattern23(int n) {
    for (int i = 1; i<=n; i++) {
        for (int j = 1; j<=n; j++) {
            cout << char('A'+i+j-2);
        }
        cout << endl;
    }
}

int main() {
    int n;
    cin >> n;
    pattern23(n);
    return 0;
}