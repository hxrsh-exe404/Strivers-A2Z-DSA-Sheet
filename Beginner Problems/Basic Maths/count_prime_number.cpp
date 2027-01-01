#include <bits/stdc++.h>
using namespace std;

void countPrime(int n){
    int count = 0;
    for(int i=2;i<=n;i++){
        int factors = 0;

        for(int j=1;j<=i;j++){
            if(i%j==0){
                factors++;
            }
        }
        if(factors==2){
            count++;
        }
    }
    cout<<"There are "<<count<<" Prime numbers. ";
}
int main() {
    int n; cout<<"Enter a number : "; cin>>n;
    countPrime(n);
    return 0;
}