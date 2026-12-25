// sum of all elements in the array.

#include<bits/stdc++.h>
using namespace std;

int SumArray(int arr[] , int n )  {  // int--will return the sum of the array.
    int sum=0;
    for(int i=0; i<n;i++) {
        sum = sum+arr[i] ;
    }
    return sum ;
}
int main() {
    int a[100] , n;
    cin >> n;
    for(int i=0 ; i<n ; i++)  {
        cin >> a[i] ;
    }
    cout << "sum of all the elements in the array is :" << SumArray(a,n);
    cout << endl;
}