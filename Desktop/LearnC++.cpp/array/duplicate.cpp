// find duplicate element in the array

#include<bits/stdc++.h>
using namespace std ;

int duplicate(vector<int> & arr)  {

    int ans=0;
    for(int i=0;i<arr.size() ; i++) {   // (0 to n-1.)
        ans=ans^arr[i];
    }
    for(int i=1; i<arr.size() ; i++) {    // (1 to n-1.)
        ans= ans^i ;
    }
return ans ;
}
int main ()  {
    int n;
    cin >> n;
    int arr[5]= {2, 3, 1, 4, 2} ;
    int dup = duplicate(i,arr[5]) ;
    cout << "duplicate element is : " << dup << endl ;
}