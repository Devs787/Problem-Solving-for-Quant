//linear search -- it searches for a specific elements one by one in the array.
#include<bits/stdc++.h>
using namespace std;

bool search(int arr[] , int size, int key) {
    for(int i=0; i<size ; i++)  {
        if (arr[i] == key) {
            return 1;  //if the key is found in the array it will return true.
        }
    }
    return 0;  //if the key is not found in the array it will return false.
}

int main() {
    int arr[9] = {5,7,8,9,4,-3,-12,23} ;

    cout << "enter the element to search for:" << endl;
    int key ;
    cin >> key;
    
    bool found = search (arr, 9, key) ;

    if (found) {
        cout <<" key is present " << endl;
    }
    else {
        cout <<" key is not present " << endl;
    }
}