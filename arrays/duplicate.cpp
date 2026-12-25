// find duplicate element in the array  -- here XOR is used to find the duplicate element in the array.

#include<bits/stdc++.h>
using namespace std ;

int duplicate(vector<int> & arr)  {

    int ans=0;
    for(int i=0;i<arr.size() ; i++) {   // (0 to n-1.)
        ans=ans^arr[i];  // xor is used in ans and arr[i] = which helps to find duplicate.
    }
    for(int i=1; i<arr.size() ; i++) {    // (1 to n-1.)
        ans= ans^i ;
    }
return ans ;
}
int main ()  {
    int n;
    cin >> n;
    vector<int> arr = {2, 3, 1, 4, 2} ;
    cout << "duplicate element is : " << dup << endl ;
}