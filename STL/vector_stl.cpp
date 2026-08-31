#include<bits/stdc++.h>
using namespace std ;

int main()  { 
    vector  < int > v ;

    for (int i=0 ; i<10 ; i++)  {
        v.push_back(i) ;
    }
    cout << " elements present in the vector : " << endl;
    for (auto it = v.begin() ; it != v.end() ; it ++ ) {
        cout << *it << " " ;
    }
        cout << "\n front element of the vector :" << v.front() ;
        cout << "\n back element of the vector : " << v.back()  ;
        cout << "\n size of the element present in the vector :" << v.size();

        cout << "\n delete element from the back of the vector : " << v[v.size() - 1] ;
        v.pop_back() ;

        cout << "\n printing the vector after removing the last element :" << endl ;
        for (auto i=0 ; i< v.size() ; i++) {
        cout << v[i] << " " ;
        }
        cout << " \n insert the 5 at the beginning : " << endl ;
        v.insert(v.begin() , 5) ;
        cout << "first element is : " << v[0] << endl ;

        cout << "\nerase the first element " << endl ;
        v.erase(v.begin()) ;
        cout << " first element : "  << v[0] << endl ;

        if (v.empty() )
        cout << "\n vector is empty " << endl ;
        else 
        cout <<"\n vector is not empty " << endl ;

        v.clear() ;
        cout << " size of the vector after clearing the vector : " << v.size() ;
    }


    
