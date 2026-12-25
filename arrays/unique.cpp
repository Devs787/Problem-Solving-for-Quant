// unique element in the array

#include<bits/stdc++.h>
using namespace std;

int unique(int arr[] , int size)  {
    int ans=0;
    for(int i=0 ; i<size ; i++)  {
        ans=ans^arr[i];  // xor = a^a=0, a^0=a .
    }
    return ans ;
}
int main() {
    int arr[5] = {1,2,2,4,1} ;
    unique(arr,5);
    cout << "unique element is : " << unique(arr,5) << endl;
}



