 // brute force code -- tc & sc = O(n) 

 /*#include<iostream>
 using namespace std;

 void printDivisors(int n)  {
    for(int i=1; i<=n ; i++)  {
        if(n%i==0)  {
            cout << i << " " ;
        }
    }
 }
 int main () {
    int n;
    cin >> n;
    printDivisors(n);
    return 0;
 } */


 // optimized code -- tc = O(sqrt(n)) & sc = O(1)

 // write your printDivisors function here . IT WILL PRINT IN SORTED LIST.

#include <bits/stdc++.h>
 using namespace std;

    /*its store in sorted list ,
     in brute force it will stored randomly,
     thatswhy we use list to store the divisors in sorted order.*/

void printDivisors(int n)  {
    vector<int>v;   

    // 6*6 <-- 36
    //7*7 <-- 36 false
    // O(sqrt(n))

    for (int i=1; i*i<=n ; i++)  {   

         /* here we can use the condition i*i<=n instead of i<=sqrt(n) ,
         because it will take more time to calculate the sqrt(n) for every iteration.*/

        if (n%i == 0)  {
            v.push_back(i) ;  // store the divisors in list
            if((n/i)!=i )  {  // check for perfect square
                v.push_back(n/i) ;  // store the divisors in list
            }
        }
    }
// O(no. of factors * log(no. of factors) : n is the number of factor )
sort(v.begin() , v.end()) ;
//O(no. of factors)
for(auto it:v)  {
    cout << it << " " ;
}
}
int main()   {
  int n;
  cin >> n;
  printDivisors(n) ;
  return 0;
  }
  