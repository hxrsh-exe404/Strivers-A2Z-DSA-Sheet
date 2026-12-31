#include <bits/stdc++.h>
using namespace std;
        // Store everything in sorted order & store unique
void explainSet(){
    set<int> st;

    st.insert(1);       // {1}
    st.emplace(2);      // {1, 2}
    st.insert(2);       // {1, 2}
    st.insert(4);       // {1, 2, 4}
    st.insert(3);       // {1, 2, 3, 4}

    auto it = st.find(3);       // point 3
    auto it1 = st.find(6);      // if values are not there then it point to after 4    

    st.erase(4);                // erse 4 and maintain the sorted order

    int cnt = st.count(1);      // if it is presnt in the set then 1 otherwise it shows 0

    auto it2 = st.find(3);
    st.erase(it2);              // it take constant time 
    

    // {1, 2, 3, 4, 5}
    auto it3 = st.find(2);
    auto it4 = st.find(4);
    st.erase(it3, it4);         // after erase {1, 4, 5} [first, last)


    it = st.lower_bound(2);
    it = st.upper_bound(3);

}

int main() {
    explainSet();
    return 0;
}