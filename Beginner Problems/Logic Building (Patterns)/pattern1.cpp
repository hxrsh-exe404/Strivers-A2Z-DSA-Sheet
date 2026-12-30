#include <iostream>
using namespace std;

void pattern1(int n){
    for(int i = 1; i<=n; i++){
        for(int j = n; j>=1; j--){
            cout<<" * ";
        }
        cout<<endl;
    }
}

int main() {
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    
    pattern1(n);
}