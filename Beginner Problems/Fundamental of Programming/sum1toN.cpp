#include <iostream>
using namespace std;

int main() {
    int N, i = 1, sum = 0;
    cout<<"Enter the N : ";
    cin>>N;

    while(i<=N){
        sum = sum + i;
        i++;
    }
    cout<<"Sum of strting "<< N <<" Number : "<<sum;
    return 0;
}