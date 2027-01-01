#include <bits/stdc++.h>
using namespace std;

// gcd(a, b) ---> gcd(b, a%b)
int gcd(int a, int b){
    while(a>0 && b>0){
        if(a>b) a=a%b;
        else b=b%a;
    }
    if(a==0) return b;
    return a;
}

// LCM : a*b/gcd(a, b)
int lcm(int a , int b){
    return (a*b)/gcd(a,b);
}

int main() {
    int a,b; cout<<"Enter a two numbers : ";
    cin>>a>>b;
    cout<<"The lcm("<<a<<", "<<b<<") : "<<lcm(a,b);
    return 0;
}