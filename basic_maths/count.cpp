// count the odd digits in a number

#include <bits/stdc++.h>
using namespace std;

int countDigits(int n) {
    int count = 0;
    while (n != 0) {
        int ld = n % 10;
        if (ld % 2 != 0) {
            count++;
        }
        n = n / 10;
    }
    return count;
}

int main() {
    int n;
    cin >> n;
    cout << countDigits(n) << endl;
    return 0;
}
