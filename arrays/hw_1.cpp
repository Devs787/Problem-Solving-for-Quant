/* how to initalize the one value in the entire array . how? 
-- we can initialize the array with any value by using fill_n command . */

#include<bits/stdc++.h>
using namespace std ;

int main()  {
    int arr[100] ;
    //int n;
    //cin >> n;
    fill_n(arr , 100 ,1) ; // it will fill the entire array
    // validity 100 ke rahege.
    for(int i=0 ; i<5; i++)  {
        cout << arr[i] << endl;
    }
}