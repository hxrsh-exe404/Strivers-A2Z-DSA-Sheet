#include <iostream>
using namespace std;

void pattern13(int n){
    int num = 1;
    for(int i=1;i<=n;i++){
        //numbers
        for(int j=1;j<=i;j++){
            cout<<" "<<num<<" ";
            num++;
        }
        //spaces
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }
        cout<<endl;
    }
}
int main() {
    int n; cout<<"Enter a number "; cin>>n;
    pattern13(n);
    return 0;
}