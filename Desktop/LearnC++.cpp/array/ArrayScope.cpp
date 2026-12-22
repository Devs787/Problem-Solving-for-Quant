/* array scope means ke array ke andar jo bhi changes honge wo bahar bhi reflect honge. 
c++ me array ke andar changes karne ke liye hume pointer ka use karna padta hai.*/

#include<bits/stdc++.h>
using namespace std;

void update(int arr[] , int n) {
    cout << "inside the function" << endl;
    for(int i=0; i<n ; i++) {
        cout << arr[i] << " " ;
        arr[0] = 120 ;

    }
    cout << endl;
    cout << "going back to main function " << endl ;
}
int main()  {
    int arr[5] = {1,2,3,4,5} ;
    update(arr, 5) ;

    cout << endl << "printing in main function" << endl;
    for (int i=0 ; i<5; i++)  {
        cout << arr[i] << " " ;
    }
    cout << endl;
return 0;
}