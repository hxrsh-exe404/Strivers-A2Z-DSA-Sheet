#include <iostream>
using namespace std;

int main() {
    int count = 1;

    while (count <= 5) {
        cout << count << " ";
        count++; // Important! Increase count, otherwise it runs forever.
    }
    
    return 0;
}