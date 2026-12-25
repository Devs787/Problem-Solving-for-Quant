# include <iostream>
using namespace std ;

// 1-- even
// 0-- odd
bool isEven (int a)  {
    if (a&1) {  // jo number odd hoga uska last bit 1 hoga aur even number ka last bit 0 hoga   and odd -- khud ke numberse divide hone wala number.
        return 0 ;
    } 
    else {
        return 1;
    }
    }
    int main  ()  { 
        int a;
        cin >> a ;
        cout << "answer is :" << isEven (a) << endl ;
}