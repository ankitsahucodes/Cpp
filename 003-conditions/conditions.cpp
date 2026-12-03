#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    cout<< "Value of n is:" << n << endl;

    if (n > 0){
        cout << "N is positive."<< endl;
    }
    else if( n < 0) {
        cout << "N is Negative." << endl;
    }

    else {
        cout<<"N is Zero."<< endl;
    }
}