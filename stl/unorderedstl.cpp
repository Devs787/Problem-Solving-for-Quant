#include<bits/stdc++.h>
using namespace std ;

int main()  {
unordered_set <int> s ;
for(int i=1 ;i<=10 ; i++) {
s.insert(i);
}
cout << "the elements present in the unordered set : " ;
for(auto it = s.begin() ; it !=s.end() ; it++ )  {
    cout << *it << " " ;
}
cout << endl;

 int n=2;
 if (s.find(2) != s.end())
 cout << n << " is present in unordered set " << endl ;

s.erase(s.begin()) ;
cout << "elements after delete the first element : " ;
for(auto it = s.begin() ; it !=s.end() ; it++ )  {
    cout << *it << " " ; 
}
cout << endl ;

cout << " size of unordered set : " << s.size () << endl ;

if(s.empty () == false)
cout << " unorderd set is not empty " << endl ;
else 
cout << "unordered set is empty " << endl ;

s.clear() ;
cout << " size of unordered set after clearing all the elements :  "  << s.size() << endl ; 
 }