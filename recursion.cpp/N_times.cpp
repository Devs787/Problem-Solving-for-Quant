// it will print n times inputted string using recursion.
 
#include<bits/stdc++.h>
using namespace std ;

void function_name(int i , int n )  {
    // base condition -- terminate function when i>n .
    if(i>n)  {
        return ;
    }
    // it will print ABC n times because function_name is called recursively n times.
    cout << "ABC" << endl ;
    function_name( i+1, n) ;
}
int main ()  {
    int n;
    cin >> n;
    function_name(1,n) ;
}