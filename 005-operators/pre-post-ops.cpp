#include<iostream>
using namespace std;

int main(){
    
    int i = 7;

    cout << "++i: " << ++i << endl;  // 8 
    cout << "i++: " << i++ << endl;  // 8 , i = 9
    cout << "i--: " << i-- << endl;  // 9 , i = 8
    cout << "--i: " << --i << endl;  // 7 , i = 7
}