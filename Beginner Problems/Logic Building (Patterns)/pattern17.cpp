#include <iostream>
using namespace std;

void pattern17(int n){
    
    for(int i=1;i<=n;i++){
        
        //spaces
        for(int j=1;j<=n-i;j++){
            cout<<"   ";
        }
        // letters
        int num = 65;
        for(int j=1;j<=2*i-1;j++){
            cout<<" "<<char(num)<<" ";
            if(j<i) num++;
            else num--;
        }
        
        //spaces
        for(int j=1;j<=n-i;j++){
            cout<<"   ";
        }cout<<endl;
        
    }
}
int main() {
    int n; cout<<"Enter a number "; cin>>n;
    pattern17(n);
    return 0;
}