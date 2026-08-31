/* binary to decimal conversion - pahale &1 se check karenge ki last bit 1 hai ya 0, 
fir usko ans me add karenge. 
fir n ko right shift karenge taki next bit check kar sake. */

#include<bits/stdc++.h> 
using namespace std ;
 int main() {
    int n;
    cin >> n;
    int i=0 , ans=0 ;
    while (n!=0) { // if n is not equal to 0 then only we will run the loop. 
        int digit = n%10 ; // last bit ko check karne ke liye hum 10 se divide karenge taki last digit mil sake.
        if (digit == 1) {
            ans = ans + pow(2,i) ;
            // binary to decimal may krte wakt hum 2 ke power may value likhte hai and usse add karenge ekk dusre se. 
        }
        n = n/10 ;
        i++ ;
    }
    cout << ans << endl;
 }
