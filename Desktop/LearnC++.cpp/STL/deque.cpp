#include<iostream>
#include<deque>
using namespace std ;

int main()  {
    deque<int> d;

    // push is used to insert the element in the deque
d.push_back(1) ;
d.push_front(2);
 
for(int i:d ) {
    cout << i << " " ;
}
cout << endl;

cout <<"print 1st index element " << d.at(1) << endl;
cout << "front " << d.front() << endl;
cout << "back " << d.back() << endl;

cout << "empty or not " << d.empty() << endl;

cout << "before erase " << d.size() << endl;
d.erase(d.begin()) ;
cout << "after erase " << d.size() << endl;
for (int i:d ) {
    cout << i << endl;
}
}