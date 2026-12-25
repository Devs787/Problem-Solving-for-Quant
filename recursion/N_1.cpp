// print n to 1 using recursion in C++.
#include<bits/stdc++.h>
using namespace std;

/* // normal approach to print n to 1 using recursion . 

void function_N_1(int i, int n) {
    //base condition
    if(i<1) { // greater than 1 because we are printing from n to 1.
        return ;
    }
    cout << i << endl;   // in normal approach we are printing before the function call.
    function_N_1(i-1, n) ; 
}
int main () {
    int n;
    cin >> n;
    function_N_1(n,n) ;
}  */

//backtracking approach to print n to 1 using recursion .

void function_N_1(int i, int n) {
    //base condition
    if(i>n) { // less than n because we are printing from n to 1.
        return ;
    }
    function_N_1(i+1, n) ; 
     cout << i << endl;   // backtracking approach is used here because we are printing after the function call.
}
int main ()  {
    int n;
    cin >> n;
    function_N_1(1,n) ;
} 