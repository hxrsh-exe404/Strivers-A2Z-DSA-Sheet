#include <bits/stdc++.h>
using namespace std;

string isPalindrome(int n){

    int duplicate = n;
    int revNum = 0;

    while(n>0){
        int lastDigit = n%10;
        revNum = (revNum*10)+lastDigit;
        n = n/10;
    }

    if(duplicate == revNum) return "True";
    else return "False";

}

int main() {
    int n; cout<<"Enter a number : "; cin>>n;
    cout<<"Is Palindrome : "<<isPalindrome(n);
    return 0;
}



