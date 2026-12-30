#include <iostream>
using namespace std;

int main() {
    int N, sum = 0, lastDigit;
    
    cout<<"Enter the Number : ";
    cin>>N;

    int count = N;
    while (N > 0){
    lastDigit = N % 10;
    sum = sum + lastDigit;
    N = N / 10;
    }
    
    cout<<"Sum of "<< count <<" is : "<<sum;

    return 0;
}


