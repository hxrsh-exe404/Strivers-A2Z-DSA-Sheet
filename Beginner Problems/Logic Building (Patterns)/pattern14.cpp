#include <iostream>
using namespace std;

void pattern14(int n){
    
    for(int i=1;i<=n;i++){
        //numbers
        int num = 65;
        for(int j=1;j<=i;j++){
            cout<<" "<<char(num)<<" ";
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
    pattern14(n);
    return 0;
}