// swapping alternate elements of an array. 
/* i, i+1 can swap then it comes to the i+2 index, then they swap an so on...*/

#include<bits/stdc++.h>
using namespace std ;

void swapAlternate(int arr[] , int size)  {  // if we are using a int instead of void then in cout -- we have to use return statement.
    for(int i=0 ; i<size ; i=i+2 )  {    // i=i+2 means we are skipping the next element and going to the next alternate element.
        if(i+1 < size)  {                // checking if the next element is present or not.
            swap(arr[i], arr[i+1]) ;  // swapping the alternate elements of the array.
        }
    }
}

void printArray(int arr[] , int n)  {
    for(int i=0; i<n; i++) {
        cout << arr[i] << " " ;
    }
    cout << endl;
}
int main()  {
    int even[5]={3,4,5,8,9} ;  // bracket start with curly braces only instead of round brackets.
    int odd[4]={2,1,6,7} ;

    swapAlternate(even , 5) ;
    swapAlternate(odd , 4) ;

    printArray(even,5) ; 
    printArray(odd, 4) ;
}