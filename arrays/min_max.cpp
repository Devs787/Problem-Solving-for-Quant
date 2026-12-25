#include<bits/stdc++.h>
using namespace std;

/* max= 2^-31 but it gives the minimum value of int which is -2^31 
thats why we written INT_MIN and INT_MAX to get the 
minimum and maximum value of int data type */

int getMax(int num[] , int n) { 
    int maxi=INT_MIN ; 
    for(int i=0; i<n ; i++)  {
        maxi= max(maxi , num[i]) ;
        //if (num[i] > max) {
          //  max= num[i] ;
        }
    return maxi ;
    }
    
int getMin(int num[] , int n) { 
    int mini =INT_MAX ;
    for(int i=0; i<n ; i++)  {
        mini = min(mini , num[i])  ; 
        /* mini stores the smallest value ,
         num[i] is the current value of the array; 
         they compares both and return the smallest one and store it in mini va mini = min(mini , num[i])  ;riable*/

        //if (num[i] < min) {
          //  min = num[i] ;
        }
    return mini ;
    }
int main() {
    int size ;
    cin >> size;
     
    int num[100] ;
    for(int i=0; i<size ; i++) {
        cin >> num[i] ;
    }
cout <<"maximum value is : " << getMax(num, size) << endl;
cout <<"minimum value is : " << getMin(num ,size) << endl;
    return 0;
}