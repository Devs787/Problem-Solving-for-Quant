// queue = {FIFO =first in first out}

 #include<iostream>
 #include<queue>
using namespace std;

int main() {
    queue<string>q;

    q.push("momo") ;
    q.push("modak") ;
    q.push("my") ;

    cout << "size before queue " << q.size() << endl ;

    cout << " first element " << q.front() << endl;
    
    q.pop() ;  // pop used to delete the element from the front of the queue

    cout << "first element " << q.front() << endl;

    cout << "size after queue " << q.size() << endl ;

}
