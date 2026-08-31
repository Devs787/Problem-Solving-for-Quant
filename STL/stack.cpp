// stack =LIFO {last in first out}

#include<iostream>
#include<stack>
using namespace std ;

int main() {
    stack <string> s;
    s.push("momo") ;
    s.push("my") ;
    s.push("modak") ;

    cout << "top elements " << s.top() << endl;
    
    s.pop() ;
    cout << "top elements " << s.top() << endl;

    cout << "size of stack  " << s.size() << endl;

    cout << "empty or not " << s.empty() << endl;
}



