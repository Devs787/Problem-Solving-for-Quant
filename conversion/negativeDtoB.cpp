#include<bits/stdc++.h>
#include<math.h>
using namespace std;

int main()  {
    long long int n;
    int last_bit = n&1 ;
    cin >> n;
    unsigned long long int i=0 , ans=0;  // unsigned int = '-ve' number ke liye kaam karega . 
    if(n<0) {
        n= pow(2,16) +n ; // 2's complement of negative number -- isme hum 2^16 add karenge taki negative number ko positive me convert kar sake. 
    }
    cout << n << endl;
    while (n) {
        int last_bit = n&1 ;
        ans = (pow(10 , i) * last_bit) + ans ; // last _bit se multiply power thn add karenge ans may .
        n=n >> 1;
        i++ ;
        cout << "ans is : " << ans << endl;  
    }
return 0;
}