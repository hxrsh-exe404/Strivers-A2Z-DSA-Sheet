#include <bits/stdc++.h>
using namespace std;

void reverseNumber(int n){
    int revNum = 0;
    while(n>0){

        int lastDigit = n%10;
        revNum = (revNum*10)+lastDigit;
        n = n/10;
        
    }cout<<"Reverse of number is : "<<revNum;
}

int main() {
    int n; cout<<"Enter a number : "; cin>>n;
    reverseNumber(n);
    return 0;
}



// /// another way by recursion -->

// #include <bits/stdc++.h>
// using namespace std;

// void reverseNumber(int n) {
//     if (n == 0) {
//         return;
//     }

//     int lastDigit = n % 10;
//     if(lastDigit != 0){
//           cout << lastDigit;
//     }

//     reverseNumber(n / 10);
// }

// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;

//     cout << "Reverse of number is: ";
//     reverseNumber(n);

//     return 0;
// }