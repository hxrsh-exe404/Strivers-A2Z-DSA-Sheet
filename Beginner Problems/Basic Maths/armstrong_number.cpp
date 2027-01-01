#include <bits/stdc++.h>
using namespace std;

string isArmstrong(int n){
    int duplicate = n;
    int num = 0;
    int digits = to_string(n).length(); // temporarlily convert into string to cal the length

    while(n > 0){

        int lastDigit = n%10;
        num = num + pow(lastDigit, digits);
        n = n/10;

    }

    if (num == duplicate) return "True";
    else return "False";

}

int main() {

    int n; cout<<"Enter a number : "; cin>>n;

    cout<<"Is Armstrong : "<<isArmstrong(n);
    return 0;
}