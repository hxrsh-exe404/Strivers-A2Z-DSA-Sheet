#include <iostream>
using namespace std;

void pattern15(int n){
    
    for(int i=1;i<=n;i++){
        //numbers
        int num = 65;
        for(int j=1;j<=n-i+1;j++){
            cout<<" "<<char(num)<<" ";
            num++;
        }
        //spaces
        for(int j=1;j<=i-1;j++){
            cout<<"   ";
        }
        cout<<endl;
    }
}
int main() {
    int n; cout<<"Enter a number "; cin>>n;
    pattern15(n);
    return 0;
}