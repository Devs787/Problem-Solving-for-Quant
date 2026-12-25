#include<iostream>
#include<vector>  
//vector is a container that stores elements in a dynamic array .
using namespace std ;

int main()  {

    vector<int>v;

    vector<int> a(5,1) ;
    
    vector<int> last(a);

    cout << "print last " << endl;
    for(int i:last) {
        cout << i << " " ;
    }  
     cout << endl ;

    cout << "capacity -> " << v.capacity() << endl;

    v.push_back(1) ;
    cout<< "capacity -> " << v.capacity() << endl;

    v.push_back(2) ;
    cout <<"capacity -> " << v.capacity() << endl;

    /*it gives the capacity of the vector is 4 because the vector is dynamic array 
    and it doubles the size of the vector when it reaches its capacity*/

    v.push_back(3) ;
    cout <<"capacity -> " << v.capacity() << endl;

    cout << "size -> " << v.size() << endl; 

    cout << "elements of 2nd index " << v.at(2) << endl;

    cout << "\nfront" << v.front() << endl ;
    cout << "\nback" << v.back() << endl;

   
    /*pop deletes a last element 
    ->pop_back() function is used to delete the last element of the vector
    ->delete hone se pahale vector ke elements print karne ke liye for loop use kiya hai */

   cout <<"before pop" << endl ;
    for(int i:v) {
        cout << i << " " ;
    }
    cout << endl;

    v.pop_back() ;

    cout << " after pop " << endl ;
    for(int i:v) {
        cout << i<< " " ; 

        // v.clear size '0' kata hai but capacity '0' nhi hoti 

        cout << "\nbefore clear size" << v.size() <<endl;
        v.clear() ;
        cout << "\nafter clear size " << v.size() << endl;

    }
    }