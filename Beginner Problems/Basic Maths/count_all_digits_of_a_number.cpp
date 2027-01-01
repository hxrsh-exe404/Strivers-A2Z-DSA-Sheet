#include <bits/stdc++.h>
using namespace std;

// void countDigits(int n){
//     int count = 0;
//     while(n>0){
//         count++;
//         n = n/10;
//     }
//     cout<<"It has "<<count<<" digits";
// }


// another way to count the digits ---> log10(n)+1

void countDigits(int n){
    int count = int(log10(n)) + 1;
    cout<<"It has "<<count<<" digits";
}

int main() {
    int n; cout<<"Enter a number : "; cin>>n;
    countDigits(n);
    
    return 0;
}