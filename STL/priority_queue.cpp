/* in priority queue we can not use erase function because it is not a random access container. 
It is a container adaptor.
 It is implemented using heap data structure.
  It is used to implement the priority queue data structure. 
  It is a container adaptor that provides constant time lookup of the largest (by default) element, 
  at the expense of logarithmic insertion and extraction.    */  

  //priority queue =  element in any order but the largest element will be at the top of the queue.


  #include<iostream> 
  #include<queue>
  using namespace std;

  int main() {
    //max heap
    priority_queue<int> maxi ;

    //min heap
    priority_queue<int, vector<int> , greater <int> > mini ;

    maxi.push(1) ;
    maxi.push(3) ;
    maxi.push(2) ;  
    maxi.push(0) ;

    cout <<" size of max heap " << maxi.size()<< endl;

    int n= maxi.size();
    for(int i=0; i<n; i++) {
        cout << maxi.top() << endl ;
        maxi.pop();
    }
    cout << endl;

    mini.push(5) ;
    mini.push(1) ;
    mini.push(3) ;
    mini.push(0) ;
    mini.push(2) ;

    int m=mini.size();
    for(int i=0; i<m; i++) {
        cout << mini.top() << " " ;
        mini.pop() ;
    }
cout << endl;
cout << " khali hai kya bhai ?" << mini.empty() << endl;


  }