#include<iostream>
using namespace std ;

    int reverseNumber(int n) {
     int ans=0;
     int revnum =0;
    while(n != 0)  {
    int lastdigit= n%10 ;
    revnum=(revnum * 10) +lastdigit ;
    n=n/10;
}
    return revnum ;
    }
int main()  
{
int n ;
cin >> n;
cout << reverseNumber(n) << endl; 
return 0;
} 



/* #include <iostream>
using namespace std;

int main() {
int n;
cin >> n;
int revNum =0 ;
while(n>0) {
int ld =n% 10;
revNum=(revNum *10 ) +ld ;
n=n/10;
} 
cout << revNum ;
return 0;
}    */