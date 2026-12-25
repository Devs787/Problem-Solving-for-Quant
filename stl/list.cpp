#include<iostream>
#include<list>
using namespace std ;

int main() {
    list<int>l;

 list<int>a(5, 100) ;
 cout << "printing a " << endl;
 for(int i:a) {
    cout << i << " " ;
 }
 cout << endl;  

 l.push_back(1) ;
 l.push_front(2);
 for(int i:l)  {
cout << i << " " ;
 }
 cout <<"\nsize of list " << l.size() << endl;
 }
 