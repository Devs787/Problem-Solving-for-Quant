// forward/normal approach to print 1 to n using recursion .
/*#include<bits/stdc++.h>
using namespace std;

void function_1_n(int i , int n )  {
    // base conditioin . 
    if(i>n){ // less than n because we are printing from 1 to n.
        return ;
    }
        cout << i << endl;  // in normal approach we are printing before the function call.
        function_1_n(i+1 , n) ; 
} 
int main() {
    int n;
    cin >> n;
    function_1_n(1,n) ;
} */

// backtracking approach to print 1 to n using recursion .
#include<bits/stdc++.h>
using namespace std;
void function_1_n(int i , int n )  {
    // base condition .
    if(i<1){  // greater than 1 because here we are using function i-1 to print from 1 to n. 
        return ;
    }
    function_1_n(i-1 , n) ; // backtracking approach is used here because we are printing after the function call.
    cout << i << endl;
}          
int main() {
    int n;
    cin >> n;
    function_1_n(n,n) ;
} 