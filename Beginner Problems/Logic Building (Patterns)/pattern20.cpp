#include <iostream>
using namespace std;

void pattern20(int n){
    
    for(int i=1;i<=n;i++){
        //stars
        for(int j=1;j<=i;j++){
            cout<<" * ";
        }
        //spaces
        for(int j=1;j<=2*(n-i);j++){
            cout<<"   ";
        }
        // stars
        for(int j=1;j<=i;j++){
            cout<<" * ";
        }cout<<endl;
    }
    // reverse --->
    for(int i=1;i<=n;i++){
        //stars
        for(int j=1;j<=n-i;j++){
            cout<<" * ";
        }
        //spaces
        for(int j=1;j<=2*i;j++){
            cout<<"   ";
        }
        // stars
        for(int j=1;j<=n-i;j++){
            cout<<" * ";
        }cout<<endl;
    }
}

int main() {
    int n; cout<<"Enter a number : "; cin>>n;
    pattern20(n);
    return 0;
}