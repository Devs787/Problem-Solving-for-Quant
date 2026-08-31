// swapping the alternate elements of an array.

#include<bits/stdc++.h>
using namespace std;

void PrintArray(int arr[] , int n) {
    for(int i=0; i<n ; i++)  {
        cout << arr[i] ;
    }
    cout<< endl;
}

void SwapAlternate(int arr[], int size)  {
    for(int i=0; i<size ; i=i+2) {    // it will swap the elment +2 and then swap it for the next element(i+1)
        if(i+1<size) {
            swap(arr[i] , arr[i+1]) ;
        }
    }
}

int main()   {
    int odd[7] ={ 5,4,7,2,8,6,9}  ;
    int even[4] ={1,0,4,2} ;

    SwapAlternate(odd ,7) ;
    SwapAlternate(even, 4) ;

    PrintArray(odd, 7) ;
    PrintArray(even, 4 ) ;
    
    return 0;
}
