/* decimal to binary conversion - pahale &1 se check karenge ki last bit 1 hai ya 0, 
fir usko ans me add karenge. fir n ko right shift karenge taki next bit check kar sake. */

#include<bits/stdc++.h>
using namespace std ;

int main()  {
int n;
cin >> n;
int ans=0;
int i=0 ;

while(n!=0)  {
    int bit =n&1;
    ans=(bit * pow(10, i)) +ans ;
    n=n>>1;
    i++ ;
}
cout << "answer is" << ans << endl ;
}