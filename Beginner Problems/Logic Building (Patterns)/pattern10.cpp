#include <iostream>
using namespace std;

void pattern10(int n){
    for(int i=1;i<=n;i++){
        // stars
        for(int j=1;j<=i;j++){
            cout<<" * ";
        }
        //space
        for(int j=1;j<=n-i;j++){
            cout<<"   ";
        }
        cout<<endl;
    }
    
    for(int i=1;i<=n;i++){
        //stars
        for(int j=1;j<=n-i;j++){
            cout<<" * ";
        }
        //space
        for(int j=1;j<=i;j++){
            cout<<"   ";
        }
        cout<<endl;
    }
}
int main() {
    int n; cout<<"Enter a number : "; cin>>n;
    pattern10(n);
    return 0;
}