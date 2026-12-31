
#include <bits/stdc++.h>
using namespace std;

void explainExtra() {

    // 1. Sorting an array in ascending order
    int a[] = {5, 2, 8, 1, 4};
    int n = 5;

    sort(a, a + n);  // ---> [a, a+n)
    // Sorts the complete array in ascending order
    // Output: 1 2 4 5 8

    // 2. Sorting a vector in ascending order
    vector<int> v = {5, 3, 1, 4, 2};

    sort(v.begin(), v.end());
    // Sorts the complete vector in ascending order
    // Output: 1 2 3 4 5

    // 3. Sorting a specific range of an array
    sort(a + 2, a + 4);
    // Sorts elements from index 2 to index 3
    // a + 4 is excluded (exclusive)
    // Output: 1 2 4 5 8 (already sorted in this example)

    // 4. Sorting an array in descending order
    sort(a, a + n, greater<int>());
    // greater<int>() sorts in descending order
    // Output: 8 5 4 2 1

    // 5. Sorting pairs
    pair<int, int> p[] = {{1, 2}, {2, 1}, {4, 1}};

    sort(p, p + 3);
    // Sorts pairs according to first element
    // If first elements are equal, sorts by second element
    // Output: {1,2}, {2,1}, {4,1}

    // 6. Sorting pairs in descending order
    sort(p, p + 3, greater<pair<int, int>>());
    // Sorts pairs in descending lexicographical order
    // Output: {4,1}, {2,1}, {1,2}

    // 7. Printing array
    cout << "Array: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    cout << endl;

    // 8. Printing vector
    cout << "Vector: ";
    for (auto it : v) {
        cout << it << " ";
    }

    cout << endl;

    // 9. Printing pairs
    cout << "Pairs: ";
    for (auto it : p) {
        cout << "{" << it.first << "," << it.second << "} ";
    }

    cout << endl;


// 10. Count the number of set bits (1s) in a number
    int num = 7;
    int cnt = __builtin_popcount(num);
    cout << cnt << endl;  // Output: 3


    long long nums = 53415452554545;
    int cntt = __builtin_popcountll(nums);
    cout<<cntt<<endl;


// 11. all the permutations
    string s = "123";
    sort(s.begin(), s.end());       // start with the sorted string 
    cout<<"all permutation of '123' : "<<endl;
    do{
        cout<<s<<endl;
    } while(next_permutation(s.begin(), s.end()));

// 12. find the max elemts 
    int maxi = *max_element(a,a+n);


}

int main() {
    explainExtra();
    return 0;
}
