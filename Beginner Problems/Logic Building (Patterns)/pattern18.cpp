#include <iostream>
using namespace std;

void pattern18(int n){
    for(int i=1;i<=n;i++){
        int num = 65+n-i;
        //letters
        for(int j=1;j<=i;j++){
            cout<<" "<<char(num)<<" ";
            num++;

        }
        // spaces
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }cout<<endl;
    }
}

int main() {
    int n; cout<<"Enter a number : "; cin>>n;
    pattern18(n);
    return 0;
}