#include <iostream>
using namespace std;

void pattern19(int n){
    int space = 0;
    for(int i=1;i<=n;i++){
        //stars
        for(int j=1;j<=n-i+1;j++){
            cout<<" * ";
        }
        //spaces
        for(int j=1;j<=space;j++){
            cout<<"   ";
            
        }space+=2;
        // stars
        for(int j=1; j<=n-i+1; j++){
            cout<<" * ";
        }cout<<endl;
        
    }
    // reverse -->
    for(int i=1;i<=n;i++){
        //stars
        for(int j=1;j<=i;j++){
            cout<<" * ";
        }
        //spaces
        for(int j=1;j<=space-2;j++){
            cout<<"   ";
        }
        // stars
        for(int j=1; j<=i; j++){
            cout<<" * ";
        }cout<<endl;
        space-=2;
    }

}
int main() {
    int n; cout<<"Enter a number : "; cin>>n;
    pattern19(n);
    return 0;
}