#include <bits/stdc++.h>
using namespace std;

// Everything is same as set
// Only stores duplicate elements also

void explainMultiSet() {
    multiset<int> ms;

    ms.insert(1);   // {1}
    ms.insert(1);   // {1, 1}
    ms.emplace(1);  // {1, 1, 1}

    ms.erase(1);    // Erases all occurrences of 1

    int cnt = ms.count(1);  // Counts occurrences of 1

    ms.insert(1);
    ms.insert(1);
    ms.insert(1);

    ms.erase(ms.find(1));   // Erases only one occurrence

    auto it = ms.find(1);
    advance(it, 2);

    ms.erase(ms.find(1), it);  // Erases first two occurrences

    // Rest all functions are same as set
}

int main() {
    explainMultiSet();
    return 0;
}