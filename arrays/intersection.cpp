#include<bits/stdc++.h>
using namespace std ;

void intersection (int arr1[] , int arr2[] , int n , int m)  {
 vector<int> ans;
    for(int i=0 ; i<n ; i++)  {
        int element = arr1[i] ;
        for(int j=0; j<m ;j++) {
            if(element = arr2[i])  {
                ans.push_back(element);
                arr2[j] =-1 ;
                break;
            } 
        }
    }
}
int main() {
    int n , m;
    cin >> n >> m;
    intersection(arr1[] , arr2[] , n , m) ;
    cout << "Enter the elements of first array : " << arr1[] << endl;

    return 0;
}