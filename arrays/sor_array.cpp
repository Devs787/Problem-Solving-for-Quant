// intersection of two sorted arrays.

/*#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    
    int arr1[n], arr2[m];
    
    for(int k = 0; k < n; k++) {
        cin >> arr1[k];
    }
  
    for(int k = 0; k < m; k++) {
        cin >> arr2[k];
    }
    
    // 2-Pointer Approach for Intersection
    int i = 0, j = 0;
    vector<int> ans;
    
    while(i < n && j < m) {
        if(arr1[i] == arr2[j]) {           
            ans.push_back(arr1[i]);        
            i++;
            j++;
        }
        else if(arr1[i] < arr2[j]) {      
            i++;                           
        }
        else {                           
            j++;                          
        }
    }
    
  
    for(int x : ans) {
        cout << x << " ";
    }
    cout << endl;
    
    return 0;
} */


#include<vector>
using namespace std;

vector<int> findArrayIntersection(vector<int> &arr1, int n, vector<int> &arr2, int m)  {
	int i = 0, j = 0;
    vector<int> ans;
    while(i<n && j<m) {
    
    if(arr1[i]==arr2[j])
    {
    	ans.push_back(arr1[i]);
        i++;
        j++;
    }
    else if (arr1[i] < arr2[j]) {
  		i++;
    }
    else
    {
    	j++;
    }
    
    }
    return ans;
}

int main() {
    findArrayIntersection(arr1, n, arr2, m);
    return 0;
}

