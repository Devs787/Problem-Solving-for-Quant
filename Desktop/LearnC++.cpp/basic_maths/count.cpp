// count the digits in a number

#include <bits/stdc++.h>
using namespace std;

int countDigits(int n)  {
    int count = 0;
    while (n > 0) {
       int lastdigit = n % 10 ;
        n = n / 10;
        ++count;
    }
    return count;
}
int main() 
{
    int n;
    cin >> n;
    cout << countDigits(n) << endl;
    return 0;
} 