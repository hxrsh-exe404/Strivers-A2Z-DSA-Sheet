#include <iostream>
using namespace std;

void pattern16(int n){
     int num = 65;
    for(int i=1;i<=n;i++){
        //numbers
        for(int j=1;j<=i;j++){
            cout<<" "<<char(num)<<" ";
            
        }
        //spaces
        for(int j=1;j<=n-1;j++){
            cout<<"   ";
        }
        cout<<endl;
        num++;
    }
}
int main() {
    int n; cout<<"Enter a number "; cin>>n;
    pattern16(n);
    return 0;
}