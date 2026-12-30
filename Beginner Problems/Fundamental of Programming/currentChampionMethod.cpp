#include <iostream>
#include <climits>
using namespace std;

int main() {
    int N, largest = INT_MIN;
    int num;

    cout << "How many numbers do you have to check: " << endl;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "Enter the number: " << endl;
        cin >> num;

        if (num > largest) {
            largest = num;
        }
    }

    cout << "Largest number: " << largest;

    return 0;
}
