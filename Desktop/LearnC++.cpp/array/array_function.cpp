// array using a function 
 /*here, the size of the array is finding using 'sizeof' operator 
    and dividing it by the size of int data type to get the number of elements in the array.*/


#include<iostream>
using namespace std ;

void printArray(int arr[] , int size) {
    for (int i=0; i<size ; i++)  {
    cout<< arr[i] << endl; 
    }
    cout << "printing DONE" << endl ;
}
int main()  {
    int num [15];
    cout << "value at 14 index " << num[14] << endl;

    int second[3] = {4,5,6} ;
    cout << "value at 2 index" << second[2] << endl;

    int third[15] ={3,2} ;
    int n = 15;
    int thirdSize = sizeof(third)/sizeof(int);
    cout << "size of third is - " << thirdSize << endl ;
    
    int fourth[10] = {1} ;
     n=10 ;
    printArray(fourth , 10) ;

    int fifth [15] = {2} ;
    n=15 ;
    printArray(fifth , 15) ;
    int fifthSize = sizeof(fifth)/sizeof(int); 
    cout << "size of fifth is -" << fifthSize << endl;

    char ch[5] = {'a' , 'b' , 'c' , 'r' , 'd'} ;
    cout << ch[3] << endl ;

    cout << "printing the array" << endl;
    for(int i=0; i<5 ; i++)  {
        cout << ch[i] << endl ;
    }
    cout << "printing DONE" << endl ;
    double firstDouble[5] ;
    float firstFloat[6] ;
    bool firstBool[7] ;

    cout << "everything is fine" << endl ;
    return 0 ;
    
}